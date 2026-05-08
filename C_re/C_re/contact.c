#define _CRT_SECURE_NO_WARNINGS

#include "SL.h"
#include "contact.h"

void LordContact(contact* con)
{
	FILE* pf = fopen("contact.txt", "rb");
	if (pf == NULL)
	{
		perror("fopen error!\n");
		return;
	}

	PeoList Info;
	while (fread(&Info, sizeof(Info), 1, pf))
	{
		SLPushBack(con, Info);
	}
}

//初始化通讯录
void ContactInit(contact* con)
{
	SLInit(con);
}

//添加联系人
void AddContact(contact* con)
{
	PeoList Info;
	printf("请输入联系人名字:");
	scanf("%s", &Info.name);
	printf("请输入联系人性别:");
	scanf("%s", &Info.sex);
	printf("请输入联系人年龄:");
	scanf("%s", &Info.age);
	printf("请输入联系人电话:");
	scanf("%s", &Info.tel);
	printf("请输入联系人地址:");
	scanf("%s", &Info.address);
	con->arr = &Info;
	con->size++;
	con->capacity++;
}

//通过名字查找
int FindByName(contact* con, char* name)
{
	assert(con && name);
	for (int i = 0; i < con->size; i++)
	{
		if (0 == strcmp(con->arr[i], *name))
		{
			return i;
		}
	}
	return -1;
}

//查找联系人
void FindContact(contact* con)
{
	char name[NAME_MAX];
	printf("请输入要查找的联系人的名字:");
	scanf("%s", name);

	int pos = FindByName(con, name);
	if (pos == -1)
	{
		printf("查找失败，该联系人不存在\n");
	}
	else
	{
		printf("查询成功，该联系人信息：%10s %5s %d %11s %20s\n", con->arr[pos].name, con->arr->sex,
			con->arr->age, con->arr->tel, con->arr->address);
	}
}

//删除联系人
void DelContact(contact* con)
{
	char name[NAME_MAX];
	printf("请输入要删除的联系人：");
	scanf("%s", name);
	int pos = FindByName(con, name);
	if (0 > FindByName(con, name))
	{
		printf("查找失败，该联系人不存在\n");
	}
	else
	{
		SLPopErase(con, pos);
		printf("删除成功！\n");
	}
}

void Menu()
{
	printf("**********************\n");
	printf("****1.姓名 2.性别 ****\n");
	printf("****3.年龄 4.电话 ****\n");
	printf("****5.地址 0.退出 ****\n");
	printf("**********************\n");
	printf("请输入要修改的选项：");

}

//修改联系人
void ModifyContact(contact* con)
{
	char name[NAME_MAX];
	printf("请输入要修改的联系人：");
	scanf("%s", name);

	int pos = FindByName(con, name);
	if (0 > FindByName(con, name))
	{
		printf("查找失败，该联系人不存在\n");
	}
	else
	{
		int i;
		do
		{
			Menu();
			scanf("%d", &i);
			switch (i)
			{
			case 1:
				printf("请输入要修改的姓名：");
				scanf("%s", &con->arr[pos].name);
			case 2:
				printf("请输入要修改的性别：");
				scanf("%s", &con->arr[pos].sex);
			case 3:
				printf("请输入要修改的年龄：");
				scanf("%s", &con->arr[pos].age);
			case 4:
				printf("请输入要修改的电话：");
				scanf("%s", &con->arr[pos].tel);
			case 5:
				printf("请输入要修改的地址：");
				scanf("%s", &con->arr[pos].address);
			case 0:
				break;
			default:
				printf("输入非法，请重新输入\n");
			}
		} while (i == 0);
	}
}

//展示通讯录
void ShowContact(contact* con)
{
	printf("%-10s %-4s %-4s %15s %-20s\n", "姓名", "性别", "年龄", "联系电话", "地址");
	for (int i = 0; i < con->size; i++)
	{
		printf("%-10s %-4s %-4s %15s %-20s\n",
			con->arr[i].name,
			con->arr[i].sex,
			con->arr[i].age,
			con->arr[i].tel,
			con->arr[i].address);
	}
}

void SaveContact(contact* con)
{
	FILE* pf = fopen("contact.txt", "wb");
	if (pf == NULL)
	{
		perror("fopen error!\n");
		return;
	}

	for (int i = 0; i < con->size; i++)
	{
		fwrite(con->arr + i, sizeof(PeoList), 1, pf);
	}

}

//销毁通讯录
void DestroyContact(contact* con)
{
	SaveContact(con);
	SLDestory(con);
}














