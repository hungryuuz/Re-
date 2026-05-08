#pragma once

#define NAME_MAX 100
#define SEX_MAX 4
#define TEL_MAX 11
#define ADDRESS_MAX 100

typedef struct SeqList contact;

typedef struct PersonList
{
	char name[NAME_MAX];
	char sex[SEX_MAX];
	int age;
	char tel[TEL_MAX];
	char address[ADDRESS_MAX];
}PeoList;



//初始化通讯录
void ContactInit(contact* con);
//添加联系人
void AddContact(contact* con);
//删除联系人
void DelContact(contact* con);
//修改联系人
void ModifyContact(contact* con);
//展示通讯录
void ShowContact(contact* con);
//查找联系人
void FindContact(contact* con);
//销毁通讯录
void DestroyContact(contact* con);
