#include "declare.h"

int main()
{
	cout <<"                                      开发者:天元極夜\n";
	cout <<"                                      QQ: 2694539803\n";
	cout <<"                        WeChat/Telephone: 15146048681\n\n";
	FunctionClass useF;
	deque<Group> groupD;
	useF.readSave(groupD);
	while (true)
	{
		useF.printMenu();
		string str;	int num;
		getline(cin, str);
		while (str.size() != 1 || str[0] > '5' || str[0] < '0')
		{
			cout <<"\n输入有误！该罚！\n重新输入：";
			getline(cin, str);
		}
		num = str[0] - '0';
		switch(num)
		{
			case 1:
			{
				useF.chooseGroup(groupD);
				useF.writeSave(groupD);
				break;
			}
			case 2:
			{
				if (groupD.size() == 0)
				{
					cout <<"\n好像还没有群聊呢...\n";
					system("pause");	system("cls");
					break;
				}
				useF.showAllGroup(groupD);
				break;
			}
			case 3:
			{
				if (groupD.size() >= MAX_GROUP_NUM)
				{
					cout <<"\n群聊数量超过最大值！你是真神入！ 自己反思一下退哪个群()\n";
					system("pause");	system("cls");
					break;
				}
				system("cls");
				useF.addGroup(groupD);
				useF.writeSave(groupD);
				break;
			}
			case 4:
			{
				useF.deleteGroup(groupD);
				useF.writeSave(groupD);
				system("pause");	system("cls");
				break;
			}
			case 5:
			{
				useF.printHelp();
				break;
			}
			case 0:
			{
				system("cls");
				cout <<"感谢你的使用，愿你今后会有更多美好的邂逅...\n\n";
				system("pause");	return 0;
			}
		}
	}
}
