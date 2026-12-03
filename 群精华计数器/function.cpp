#include "declare.h"

//功能类函数类外实现(主要功能)
void FunctionClass::printMenu()											//菜单打印函数
{
	cout <<"——————————————————————————————————————————————————\n";
	cout <<"+                                赤石程序之：群精华计数器                                         +\n";
	cout <<"+                                 版本：release_alpha1.0                                          +\n";
	cout <<"+                                                                                                 +\n";
	cout <<"+                         请选择：                                                                +\n";
	cout <<"+                                      1.选择群聊                                                 +\n";
	cout <<"+                                      2.查看所有群聊                                             +\n";
	cout <<"+                                      3.添加群聊                                                 +\n";
	cout <<"+                                      4.删除群聊                                                 +\n";
	cout <<"+                                      5.帮助                                                     +\n";
	cout <<"+                                      0.退出                                                     +\n";
	cout <<"——————————————————————————————————————————————————\n\n";
	cout <<"请输入对应数字选择：";
}
void FunctionClass::chooseGroup(deque<Group> &groupD)
{
	cout <<"选择群聊的编号：";
	string str, str2;	int index, choicenum;
	getline(cin, str);	system("cls");
	if (groupD.size() < 10)
	{
		while (str.size() != 1 || str[0] > (char)(groupD.size() + '0') || str[0] < '0')
		{
			cout <<"\n根本没有这样的群聊\n重新输入群聊编号(可输入q返回)：";	getline(cin, str);
			if (str[0] == 'q'){	system("cls");	return;	}
		}
	}
	index = str[0] - '0';	system("cls");
	while (true)
	{
		cout <<"——————————————————————————————————————————————————\n";
		cout <<groupD[index].showGroupName() <<" 群聊信息：\n";
		cout <<"群u数：" <<groupD[index].showGroupMemberNumber() <<" 总精华数：(尚未建设)\n";
		cout <<"1.修改群聊名称\n2.查看所有群u信息\n3.添加群u\n4.删除群u(建设中)\n5.设定群u精华数\n0.返回\n请选择：";
		getline(cin, str2);
		while (str2.size() != 1 || str2[0] > '5' || str2[0] < '0')
		{	cout <<"\n输入有误！该罚！\n重新输入：";	getline(cin, str2);	}
		choicenum = str2[0] - '0';
		switch (choicenum)
		{
			case 1:
			{
				cout <<"请输入新名称：";
				string name;	getline(cin, name);
				while (name.size() == 0 || name[0] == ' ')
				{
					cout <<"\n不要直接敲回车，也别在前面搞空格(恼)\n重新输入：";
					getline(cin, name);
				}
				groupD[index].setGroupName(name);
				cout <<"修改完成！\n";
				system("pause");	system("cls");
				break;
			}
			case 2:
			{
				cout <<"\n编号\t名称\n";
				for (unsigned i = 0; i < groupD[index].showGroupMemberNumber(); i++)
				{	groupD[index].showSingleGroupMember(i);	}
				system("pause");	system("cls");
				break;
			}
			case 3:
			{
				groupD[index].addSingleGroupMember();
				break;
			}
			case 4:
			{
				deleteSingleGroupMember(groupD, index);
				system("pause");	system("cls");
				break;
			}
			case 5:
			{
				cout <<"请输入设精的群u编号：";	unsigned memberindex = 0, creamNum = 0;
				string nummemberindex, numcreamNum;	getline(cin, nummemberindex);	bool flag = false;
				while (nummemberindex.size() == 0 || flag)
				{
					flag = false;
					for (size_t i = 0; i < nummemberindex.size(); i++)
					{	if (nummemberindex[i] > '9' || nummemberindex[i] < '0')	flag = true;	}
					cout <<"\n输入有误！该罚！\n";
					cout <<"重新输入：";
					getline(cin, nummemberindex);
				}
				for (size_t i = 0; i < nummemberindex.size(); i++)
				{
					int ulnum = nummemberindex[i] - '0';
					for (size_t j = 0; j < nummemberindex.size() - i - 1; j++)
					{	ulnum *= 10;	}
					memberindex += ulnum;
				}
				if (memberindex > groupD[index].showGroupMemberNumber())
				{	cout <<"\n根本没有这样的群u！重来（\n";	system("pause");	system("cls");	return;}
				cout <<"请输入群u的新设精数：";	getline(cin, numcreamNum);
				while (numcreamNum.size() == 0 || flag)
				{
					flag = false;
					for (size_t i = 0; i < numcreamNum.size(); i++)
					{	if (numcreamNum[i] > '9' || numcreamNum[i] < '0')	flag = true;	}
					cout <<"\n输入有误！该罚！\n";
					cout <<"重新输入：";
					getline(cin, numcreamNum);
				}
				for (size_t i = 0; i < numcreamNum.size(); i++)
				{
					int ulnum = numcreamNum[i] - '0';
					for (size_t j = 0; j < numcreamNum.size() - i - 1; j++)
					{	ulnum *= 10;	}
					creamNum += ulnum;
				}
				groupD[index].getSingleGroupMember(memberindex).setCreamNum(creamNum);
				cout <<"成功设精！\n";
				system("pause");	system("cls");
				break;
			}
			case 0:{	system("cls");	return;	}
		}
	}
}
void FunctionClass::addGroup(deque<Group> &groupD)
{
	cout <<"请输入群聊名：";
	string name;	getline(cin, name);
	while(name.size() == 0 || name[0] == ' ')
	{
		cout <<"\n不要直接敲回车，也别在前面搞空格(恼)\n重新输入：";
		getline(cin, name);
	}
	Group pushGroup(name, groupD.size());
	groupD.push_back(pushGroup);
	cout <<"\n嗯嗯，那么先艹第一个群u吧\n ";
	groupD[groupD.size() - 1].addSingleGroupMember();
	while(true)
	{
		cout <<endl <<"嗯嗯，接下来请选择\n1.继续艹群u\n2.返回\n请输入：";
		string choice;	cin.get();	getline(cin, name);	int num;
		while (choice.size() != 1 || choice[0] > '2' || choice[0] <= '0')
		{
			cout <<"\n输入有误！该罚！\n";
			cout <<"重新输入：";
			getline(cin, choice);
		}
		num = choice[0] - '0';
		if (num == 2)
		{
			system("cls");
			return;
		}
		if (num == 1){	system("cls");	groupD[groupD.size() - 1].addSingleGroupMember();	}
	}
}
void FunctionClass::showAllGroup(deque<Group> &groupD)
{
	system("cls");
	cout <<"——————————————————————————————————————————————————\n";
	cout <<"                                         目前共计" <<groupD.size() <<"个群聊\n";
	for (size_t i = 0; i < groupD.size(); ++i)
	{
		cout <<"——————————————————————————————————————————————————\n";
		cout <<"                                         " <<groupD[i].showGroupIndex() <<" " <<groupD[i].showGroupName() <<"\n";
		cout <<"                                           成员数量：" <<groupD[i].showGroupMemberNumber() <<"\n";
	}
	cout <<"——————————————————————————————————————————————————\n";
	system("pause");	system("cls");
	return;
}
void FunctionClass::deleteGroup(deque<Group> &groupD)
{
	system("cls");
	cout <<"请输入需要删除的群聊编号：";
	string numstr;	getline(cin, numstr);	bool flag = false;	unsigned index = 0;
	while (numstr.size() == 0 || flag)
	{
		flag = false;
		for (size_t i = 0; i < numstr.size(); i++)
		{	if (numstr[i] > '9' || numstr[i] < '0')	flag = true;	}
		cout <<"\n输入有误！该罚！\n";
		cout <<"重新输入：";
		getline(cin, numstr);
	}
	for (size_t i = 0; i < numstr.size(); i++)
	{
		int ulnum = numstr[i] - '0';
		for (size_t j = 0; j < numstr.size() - i - 1; j++)
		{	ulnum *= 10;	}
		index += ulnum;
	}
	if (index >= groupD.size())
	{	cout <<"\n根本没有这样的群聊！重来！\n";	return;	}
	auto it = groupD.begin() + index;
	cout <<groupD[index].showGroupName() <<" 群聊信息：\n";
	cout <<"群u数：" <<groupD[index].showGroupMemberNumber() <<" 总精华数：(尚未建设)\n";
	cout <<"真的要删除此群聊吗？\n确定请输入9\n返回请输入q\n";
	string cinnum;	getline(cin, cinnum);
	while (cinnum.size() != 1 || (cinnum[0] != '9' && cinnum[0] != 'q'))
	{	cout <<"\n不太对呢...再思考一下吧：";	getline(cin, cinnum);	}
	if (cinnum[0] == '9')
	{	cout <<"\n删除成功，不要留遗憾呢...\n";	groupD.erase(it);	return;	}
	if (cinnum[0] == 'q')
	{	cout <<"\n好，缓一缓，再思考一下吧\n";	return;	}
}
void FunctionClass::printHelp()
{
	system("cls");
	cout <<"                                      开发者:天元極夜\n";
	cout <<"                                      QQ: 2694539803\n";
	cout <<"                        WeChat/Telephone: 15146048681\n\n";
	cout <<"——————————————————————————————————————————————————\n";
	cout <<"+                                赤石程序之：群精华计数器                                         +\n";
	cout <<"+                                 版本：release_alpha1.0                                          +\n";
	cout <<"+                                                                                                 +\n";
	cout <<"+                         功能列表：                                                              +\n";
	cout <<"+                                      1.选择群聊                                                 +\n";
	cout <<"+                                      2.查看所有群聊                                             +\n";
	cout <<"+                                      3.添加群聊                                                 +\n";
	cout <<"+                                      4.删除群聊                                                 +\n";
	cout <<"+                                      5.帮助                                                     +\n";
	cout <<"+                                      0.退出                                                     +\n";
	cout <<"——————————————————————————————————————————————————\n\n";
	cout <<"使用说明：\n";
	cout <<"——————————————————————————————————————————————————\n";
	cout <<"+ 输入功能前的对应数字可进入对应功能                                                              +\n";
	cout <<"+                                                                                                 +\n";
	cout <<"+ 1.选择群聊：输入对应群聊编号进入选择界面                                                        +\n";
	cout <<"+     包含 1.修改群聊名称           [可修改当前群聊名称]                                          +\n";
	cout <<"+          2.查看所有群u信息        [可展示所有群u的编号、姓名和精华数]                           +\n";
	cout <<"+          3.添加群u                [可添加群u，编号按顺序增加]                                   +\n";
	cout <<"+          4.删除群u(建设中)        [可删除对应编号的群u，存在编号bug，仅建议用于删除最后一位群u] +\n";
	cout <<"+          5.设定群u精华数          [输入群u编号可修改对应群u精华数]                              +\n";
	cout <<"+          0.返回                   [返回主菜单]                                                  +\n";
	cout <<"+ 2.查看所有群聊                                                                                  +\n";
	cout <<"+     可查看所有群聊的编号、名称、群u数量和总精华数(总精华数尚未建设)                             +\n";
	cout <<"+ 3.添加群聊：可添加新群聊                                                                        +\n";
	cout <<"+     操作:1.输入新群聊名称                                                                       +\n";
	cout <<"+          2.创建第一位成员                                                                       +\n";
	cout <<"+          3.可继续选择添加成员或者返回主菜单   [此操作存在bug未修复，输入第二次才可正确读取]     +\n";
	cout <<"+ 4.删除群聊：可删除指定群聊                                                                      +\n";
	cout <<"+     操作:1.输入需要删除的群聊编号             [随后会显示此群聊的信息]                          +\n";
	cout <<"+          2.二次确认                           [确认删除或者返回主菜单]                          +\n";
	cout <<"+ 5.帮助：显示此帮助菜单                                                                          +\n";
	cout <<"+                                                                                                 +\n";
	cout <<"+                                                                                                 +\n";
	cout <<"+ 本程序框架与模块90%手写，仅文本文件读出和写入为AI实现                                           +\n";
	cout <<"+ 本程序由类框架实现，绝赞完善中...                                                               +\n";
	cout <<"——————————————————————————————————————————————————\n\n";
	system("pause");	system("cls");
}
void FunctionClass::deleteSingleGroupMember(deque<Group> &groupD, int groupIndex)
{
	cout <<"请输入需要删除的群u编号：";
	string indexstr;	unsigned index = 0;	getline(cin, indexstr);	bool flag = false;
	while (indexstr.size() == 0 || flag)
	{
		flag = false;
		for (size_t i = 0; i < indexstr.size(); i++)
		{	if (indexstr[i] > '9' || indexstr[i] < '0')	flag = true;	}
		cout <<"\n输入有误！该罚！\n";
		cout <<"重新输入：";
		getline(cin, indexstr);
	}
	for (size_t i = 0; i < indexstr.size(); i++)
	{
		int ulnum = indexstr[i] - '0';
		for (size_t j = 0; j < indexstr.size() - i - 1; j++)
		{	ulnum *= 10;	}
		index += ulnum;
	}
	if (index > groupD[groupIndex].showGroupMemberNumber())
	{	cout <<"\n根本没有这样的群u！重来（\n";	return;}
	cout <<"真的要删除此群u吗？\n确定请输入9\n返回请输入q\n";
	string cinnum;	getline(cin, cinnum);
	while (cinnum.size() != 1 || (cinnum[0] != '9' && cinnum[0] != 'q'))
	{	cout <<"\n不太对呢...再思考一下吧：";	getline(cin, cinnum);	}
	if (cinnum[0] == '9')
	{	cout <<"\n删除成功，不要留遗憾呢...\n";	groupD[groupIndex].deleteSingleGroupMemberInGroup(index);	return;	}
	if (cinnum[0] == 'q')
	{	cout <<"\n好，缓一缓，再思考一下吧\n";	return;	}

}
void FunctionClass::writeSave(deque<Group> &groupD)
{
	ofstream ofs("groupSave.txt", ios::trunc);
	if (!ofs.is_open())
	{
		cout <<"保存失败：无法创建 groupSave.txt\n";
		system("pause");
		return;
	}
	ofs << groupD.size() << " ";
	for (size_t i = 0; i < groupD.size(); i++)
	{
		//群记录头：序号、成员数、群名
		ofs << groupD[i].showGroupIndex() << " "
			<< groupD[i].showGroupMemberNumber() << " "
			<< groupD[i].showGroupName() << " ";
		for (unsigned j = 0; j < groupD[i].showGroupMemberNumber(); j++)
		{
			//成员记录：序号、精华数、姓名
			ofs << groupD[i].getSingleGroupMember(j).showMemberIndex() << " "
				<< groupD[i].getSingleGroupMember(j).showCreamNum() << " "
				<< groupD[i].getSingleGroupMember(j).showMemberName() << " ";
		}
	}
	ofs << "END";
	ofs.close();
	cout <<"已保存 " <<groupD.size() <<" 个群到 groupSave.txt\n";
}
void FunctionClass::readSave(deque<Group> &groupD)
{
	ifstream ifs("groupSave.txt");
	if (!ifs.is_open())
	{
		cout <<"读取失败：没有找到 groupSave.txt\n";
		system("pause");
		return;
	}
	groupD.clear();								//传入即读，旧数据丢弃
	unsigned groupNum = 0;
	ifs >> groupNum;
	for (unsigned i = 0; i < groupNum && !ifs.eof(); i++)
	{
		unsigned gIndex = 0, memberNum = 0;
		string gName;
		ifs >> gIndex >> memberNum >> gName;
		if (ifs.fail())	break;					//残行/字段缺失，停止
		Group pushGroup(gName, gIndex);
		for (unsigned j = 0; j < memberNum; j++)
		{
			unsigned mIndex = 0, creamNum = 0;
			string mName;
			ifs >> mIndex >> creamNum;
			if (ifs.fail())	break;
			ifs >> mName;
			if (ifs.fail())	break;
			GroupMember pushMember(mName, mIndex, creamNum);
			pushGroup.addSingleGroupMember(mName, mIndex, creamNum);
		}
		groupD.push_back(pushGroup);
	}
	ifs.close();
	cout <<"已读取 " <<groupD.size() <<" 个群\n";
}
