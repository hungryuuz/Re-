#define _CRT_SECURE_NO_WARNINGS

#include "SL.h"

void SLInit(SL* sl)
{
	sl->arr = NULL;
	sl->size = 0;
	sl->capacity = 0;
}

void SLDestory(SL* sl)
{
	free(sl->arr);
	sl->arr = NULL;
	sl->size = 0;
	sl->capacity = 0;
}

void SLPrint(SL* sl)
{
	int i = 0;
	for (i = 0; i < sl->size; i++)
	{
		printf("%d ", sl->arr[i]);
	}
}

void SLCheckCapacity(SL* sl)
{
	//先检查空间够不够
	if (sl->capacity == sl->size)
	{
		int newcapacity = sl->capacity == 0 ? 4 : 2 * sl->capacity;
		SLDATATYPE* temp = (SLDATATYPE*)realloc(sl->arr, newcapacity * sizeof(SLDATATYPE));
		if (temp == NULL)
		{
			perror("realloc");
			exit(1);
		}
		sl->arr = temp;
		sl->capacity = newcapacity;
	}
}

void SLPushFront(SL* sl, SLDATATYPE x)
{
	assert(sl);
	SLCheckCapacity(sl);
	for (int i = sl->size; i > 0; i--)
	{
		sl->arr[i] = sl->arr[i - 1];
	}
	sl->arr[0] = x;
	sl->size++;
}

void SLPushBack(SL* sl, SLDATATYPE x)
{
	assert(sl);
	SLCheckCapacity(sl);
	sl->arr[sl->size++] = x;
}

void SLPopFront(SL* sl)
{
	assert(sl);
	for (int i = 1; i < sl->size; i++)
	{
		sl->arr[i - 1] = sl->arr[i];
	}
	sl->size--;
}

void SLPopBack(SL* sl)
{
	assert(sl);
	//检查size是否为0，为零则不能再删
	assert(sl->size);
	--sl->size;
}

//SeqList指定位置删除
void SLPopErase(SL* sl, size_t pos)
{
	int i = 0;
	for (i = pos; i < sl->size; i++)
	{
		sl->arr[i] = sl->arr[i + 1];
	}
	--sl->size;
}

























