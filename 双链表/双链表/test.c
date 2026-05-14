#define _CRT_SECURE_NO_WARNINGS
#include"LinkList.h"

void LTTest01()
{
	LTNode* plist = LTInit();
	LTPushFront(plist, 1);
	LTPushFront(plist, 2);
	LTPushFront(plist, 3);
	LTPushFront(plist, 4);
	LTPopback(plist);
	LTPopback(plist);
	LTPrint(plist);
}

//struct ListNode {
//	int val;
//	struct ListNode* next;
//};

int main()
{
	LTTest01();
	return 0;
}










