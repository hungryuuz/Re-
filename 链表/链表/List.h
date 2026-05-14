#pragma once
#include<stdio.h>
#include<assert.h>
#include<stdlib.h>

typedef int SLTDataType;

typedef struct SListNode
{
	SLTDataType data;
	struct SListNode* next;
}SLTNode;

//链表的打印
void SLTPrint(SLTNode* phead);
//链表的头插
void SLTPushFront(SLTNode** pphead, SLTDataType x);
//链表的尾插
void SLTPushBack(SLTNode** pphead, SLTDataType x);
//节点申请空间
SLTNode* SLTBuyNode(SLTDataType x);
//链表的头删
void SLTPopFront(SLTNode** pphead);
//链表的尾删
void SLTPopBack(SLTNode** pphead);
//链表节点的查找
SLTNode* SLTFind(SLTNode** pphead, SLTDataType x);
//在指定位置之前插入节点
void SLTInsert(SLTNode** pphead, SLTNode* pos, SLTDataType x);
//在指定位置之后插入节点
void SLTInsertAfter(SLTNode* pos, SLTDataType x);
//在指定位置删除节点
void SLTErase(SLTNode** pphead, SLTNode* pos);
//链表的销毁
void SLTDestory(SLTNode** pphead);