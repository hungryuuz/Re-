#define _CRT_SECURE_NO_WARNINGS
#include "LinkList.h"

LTNode* LTBuyNode(LTDataType x)
{
	LTNode* newnode = (LTNode*)malloc(sizeof(LTNode));
	if (newnode == NULL)
	{
		perror("malloc fail!");
		exit(1);
	}
	newnode->data = x;
	newnode->next = newnode->prev = newnode;
	return newnode;
}

bool LTEmpty(LTNode* phead)
{
	if (phead == NULL)
	{
		return true;
	}
	else
	{
		return false;
	}
}

LTNode* LTInit()
{
	LTNode* phead = LTBuyNode(-1);
	
	return phead;
}

void LTPrint(LTNode* phead)
{
	assert(phead);
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		printf("%d->", pcur->data);
		pcur = pcur->next;
	}
	printf("NULL\n");
}

void LTPushFront(LTNode* phead, LTDataType x)
{
	assert(phead);

	LTNode* newnode = LTBuyNode(x);
	newnode->next = phead->next;
	newnode->prev = phead;

	phead->next->prev = newnode;
	phead->next = newnode;
}

void LTPopFront(LTNode* phead)
{
	assert(phead);
	assert(phead->next != phead);
	LTNode* del = phead->next;
	LTNode* next = phead->next;
	next->prev = phead;
	phead->next = next;
	free(del);
	del = NULL;
}

void LTPushBack(LTNode* phead, LTDataType x)
{
	assert(phead);

	LTNode* newnode = LTBuyNode(x);
	newnode->prev = phead->prev;
	newnode->next = phead;

	phead->prev->next = newnode;
	phead->prev = newnode;

}

void LTPopback(LTNode* phead)
{
	assert(phead);
	LTNode* DEL = phead->prev;
	phead->prev->prev->next = phead;
	phead->prev = phead->prev->prev;
	free(DEL);
	DEL = NULL;
}

LTNode* LTNFind(LTNode* phead, LTDataType x)
{
	assert(phead);
	LTNode* pos = phead->next;
	while (pos)
	{
		if (pos->data == x)
		{
			return pos;
		}
		pos = pos->next;
	}
	printf("输入的节点不存在!\n");
	return NULL;
}

void LTInsert(LTNode* pos, LTDataType x)
{
	LTNode* newnode = LTBuyNode(x);
	pos->next->prev = newnode;
	newnode->next = pos->next;
	newnode->prev = pos;
	pos->next = newnode;
}

void LTErase(LTNode* pos)
{
	assert(pos);
	pos->prev->next = pos->next;
	pos->next->prev = pos->prev;
	free(pos);
	pos = NULL;
}

void LTDestory(LTNode* phead)
{
	assert(phead);
	LTNode* pcur = phead->next;
	while (pcur != phead)
	{
		LTNode* next = pcur->next;
		free(pcur);
		pcur = next;
	}
	free(phead);
	phead = NULL;
}

























