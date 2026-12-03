#include "declare.h"

//群聊成员类功能函数类外实现
GroupMember::GroupMember(string name, unsigned index, unsigned num)
{
	this->m_MemberName = name;
	this->m_MemberIndex = index;
	this->m_CreamNum = num;
}
void GroupMember::setMemberName(string name)
{	this->m_MemberName = name;	}
void GroupMember::setMemberIndex(unsigned index)
{	this->m_MemberIndex = index;	}
void GroupMember::setCreamNum(unsigned num)
{	this->m_CreamNum = num;	}
unsigned GroupMember::showMemberIndex()
{	return this->m_MemberIndex;	}
string GroupMember::showMemberName()
{	return this->m_MemberName;	}
unsigned GroupMember::showCreamNum()
{	return this->m_CreamNum;	}
