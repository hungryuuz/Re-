#pragma once
#include<stdio.h>
#include<stdlib.h>
#include<assert.h>
#include<stdbool.h>

typedef int LTDataType;
typedef struct ListNode
{
	LTDataType data;
	struct ListNode* prev;
	struct ListNode* next;
}LTNode;

//哨兵位的初始化
LTNode* LTInit();
//链表的销毁
void LTDestory(LTNode* phead);
//为链表节点申请空间
LTNode* LTBuyNode(LTDataType x);
//链表的头插
void LTPushFront(LTNode* phead, LTDataType x);
//链表的头删
void LTPopFront(LTNode* phead);
//链表的尾插
void LTPushBack(LTNode* phead, LTDataType x);
//链表的尾删
void LTPopback(LTNode* phead);
//链表的打印
void LTPrint(LTNode* phead);
//链表的判空
bool LTEmpty(LTNode* phead);
//在指定位置之后插入数据
void LTInsert(LTNode* pos, LTDataType x);
//在指定位置之后删除数据
void LTErase(LTNode* pos);
//寻找链表指定位置的节点
LTNode* LTNFind(LTNode* phead, LTDataType x);
































































