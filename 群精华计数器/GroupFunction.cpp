#include "declare.h"

//群聊类功能函数类外实现
Group::Group(string name, unsigned index)
{
	this->m_GroupName = name;
	this->m_GroupIndex = index;
}
void Group::setGroupName(string name)
{	this->m_GroupName = name;	}
void Group::setGroupIndex(unsigned index)
{	this->m_GroupIndex = index;	}
unsigned Group::showGroupMemberNumber()
{	return this->m_groupmemberD.size();	}
unsigned Group::showGroupIndex()
{	return this->m_GroupIndex;	}
string Group::showGroupName()
{	return this->m_GroupName;	}
GroupMember &Group::getSingleGroupMember(unsigned index)
{	return this->m_groupmemberD[index];	}
void Group::addSingleGroupMember()
{
	cout <<"\n请输入群聊成员名称：";
	string name;	getline(cin, name);
	while (name.size() == 0 || name[0] == ' ')
	{
		cout <<"\n不要直接敲回车，也别在前面搞空格(恼)\n重新输入：";
		getline(cin, name);
	}
	cout <<"\n请输入初始~精华~数：";	unsigned cnum = 0;
	string num;	getline(cin, num);	bool flag = false;
	while (num.size() == 0 || flag)
	{
		flag = false;
		for (size_t i = 0; i < num.size(); i++)
		{	if (num[i] > '9' || num[i] < '0')	flag = true;	}
		cout <<"\n输入有误！该罚！\n";
		cout <<"重新输入：";
		getline(cin, num);
	}
	for (size_t i = 0; i < num.size(); i++)
	{
		int ulnum = num[i] - '0';
		for (size_t j = 0; j < num.size() - i - 1; j++)
		{	ulnum *= 10;	}
		cnum += ulnum;
	}
	GroupMember pushgroupmember(name, this->showGroupMemberNumber(), cnum);
	this->m_groupmemberD.push_back(pushgroupmember);
	cout <<"\n添加成功！\n";
	system("pause");	system("cls");
	return;
}
void Group::addSingleGroupMember(const string &name, unsigned index, unsigned num)
{
	GroupMember pushgroupmember(name, index, num);
	this->m_groupmemberD.push_back(pushgroupmember);
}
void Group::showSingleGroupMember(unsigned index)
{
	cout <<this->m_groupmemberD[index].showMemberIndex() <<"\t";
	cout <<this->m_groupmemberD[index].showMemberName() <<"\n精华数:";
	cout <<"——" <<this->m_groupmemberD[index].showCreamNum() <<"——\n";
}
void Group::deleteSingleGroupMemberInGroup(unsigned index)
{
	auto it = this->m_groupmemberD.begin() + index;
	this->m_groupmemberD.erase(it);
}
