#pragma once
#include <iostream>
#include <cstdlib>
#include <string>
#include <deque>
#include <fstream>

#define MAX_GROUP_NUM 1000

using std::cin;
using std::cout;
using std::endl;
using std::string;
using std::getline;
using std::deque;
using std::ios;
using std::ifstream;
using std::ofstream;

//群聊成员类
class GroupMember
{
public:														//类内功能函数声明
	GroupMember(string name, unsigned index, unsigned num);
	void setMemberName(string name);
	void setMemberIndex(unsigned index);
	void setCreamNum(unsigned num);
	unsigned showMemberIndex();
	string showMemberName();
	unsigned showCreamNum();
private:													//成员属性私有
	string m_MemberName;
	unsigned m_MemberIndex;
	unsigned m_CreamNum;
};

//群聊类
class Group
{
public:														//类内功能函数声明
	Group(string name, unsigned index);
	void setGroupName(string name);
	void setGroupIndex(unsigned index);
	unsigned showGroupIndex();
	string showGroupName();
	unsigned showGroupMemberNumber();
	void addSingleGroupMember();
	void addSingleGroupMember(const string &name, unsigned index, unsigned num);
	void showSingleGroupMember(unsigned index);
	GroupMember &getSingleGroupMember(unsigned index);
	void deleteSingleGroupMemberInGroup(unsigned index);
private:													//成员属性私有
	string m_GroupName;
	unsigned m_GroupIndex;
	deque<GroupMember> m_groupmemberD;
};

//主要功能类
class FunctionClass
{
public:
	void printMenu();
	void printHelp();
	void addGroup(deque<Group> &groupD);
	void showAllGroup(deque<Group> &groupD);
	void chooseGroup(deque<Group> &groupD);
	void manageSingleGroup(deque<Group> &groupD, unsigned groupIndex);
	void readSave(deque<Group> &groupD);
	void writeSave(deque<Group> &groupD);
	void deleteGroup(deque<Group> &groupD);
	void deleteSingleGroupMember(deque<Group> &groupD, int groupIndex);
};
