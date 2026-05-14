#define _CRT_SECURE_NO_WARNINGS
//#include"List.h"
#include <stdio.h>
#include <stdlib.h>
//SLTTest01()
//{
//	SLTNode* plist = NULL;
//	SLTPushBack(&plist, 1);
//	SLTPushBack(&plist, 2);
//	SLTPushBack(&plist, 3);
//	SLTPushBack(&plist, 4);
//	SLTPrint(plist);
//}

//void SLTTest02()
//{
//	SLTNode* plist = NULL;
//	SLTPushBack(&plist, 1);
//	SLTPushFront(&plist, 2);
//	SLTPushBack(&plist, 3);
//	SLTPushBack(&plist, 4);
//	SLTPrint(plist);
//	SLTNode* pos = SLTFind(&plist, 2);
//	SLTInsertAfter(pos, 2);
//	SLTPrint(plist);
//	SLTErase(&plist, pos);
//	SLTPrint(plist);
//	SLTPopFront(&plist);
//	SLTPrint(plist);
//}

struct ListNode {
    int val;
    struct ListNode* next;
};

int main()
{
	//SLTTest02();
    struct ListNode* list3 = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* list2 = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* list1 = (struct ListNode*)malloc(sizeof(struct ListNode));
    struct ListNode* pcur = list3;
    while (list1 && list2)
    {
        if (list1->val > list2->val)
        {
            list3->next = list2;
            list3 = list3->next;
            list2 = list2->next;
        }
        else if (list1->val < list2->val)
        {
            list3->next = list1;
            list3 = list3->next;
            list1 = list1->next;
        }
        else
        {
            list3->next = list1;
            list3 = list3->next;
            list3->next = list2;
            list3 = list3->next;
            list2 = list2->next;
            list1 = list1->next;
        }
    }
    if (list1)
    {
        list3->next = list1;
    }
    else
    {
        list3->next = list2;
    }
    while (pcur)
    {
        printf("%d->", pcur->val);
        pcur = pcur->next;
    }
	return 0;
}