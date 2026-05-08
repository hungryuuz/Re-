#pragma once


#include <stdio.h>
#include <assert.h>
#include <stdlib.h>
#include "contact.h"

typedef PeoList SLDATATYPE;

typedef struct SeqList
{
	SLDATATYPE* arr;
	int size;
	int capacity;
}SL;

//SeqList初始化
void SLInit(SL* sl);
//SeqList销毁 
void SLDestory(SL* sl);
//SeqList打印
void SLPrint(SL* sl);
//SeqList扩容
void SLCheckCapacity(SL* sl);

//SeqList头插
void SLPushFront(SL* sl, SLDATATYPE x);
//SeqList尾插
void SLPushBack(SL* sl, SLDATATYPE x);
//SeqList头删
void SLPopFront(SL* sl);
//SeqList尾删
void SLPopBack(SL* sl);
//SeqList指定位置删除
void SLPopErase(SL* sl, size_t pos);


