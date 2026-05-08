#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

//int main()
//{
//	int* p = (int*)calloc(5, sizeof(int));
//	if (p == NULL)
//	{
//		perror("calloc");
//		return 0;
//	}
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", *(p + 1));
//	}
//	free(p);
//	p = NULL;
//	return 0;
//}

//int main()
//{
//	int* p = (int*)malloc(5 * sizeof(int));
//	if (p == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", *(p + 1));
//	}
//	free(p);
//	p = NULL;
//	return 0;
//}

//int main()
//{
//	int* p = (int*)calloc(5, sizeof(int));
//	if (p == NULL)
//	{
//		perror("calloc");
//		return 0;
//	}
//	int i = 0;
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", *(p + 1));
//	}
//	int* ptr = (int*)realloc(p, 20);
//	if (ptr != NULL)
//	{
//		p = ptr;
//	}
//	free(p);
//	p = NULL;
//	return 0;
//}

//int main()
//{
//	int* arr1 = (int*)malloc(5 * sizeof(int));
//	int* arr2 = (int*)malloc(5 * sizeof(int));
//	int* arr3 = (int*)malloc(5 * sizeof(int));
//	if (arr1 == NULL || arr2 == NULL || arr3 == NULL)
//	{
//		perror("malloc");
//		return 1;
//	}
//	int* parr[3] = { arr1, arr2, arr3 };
//	int i = 0, j = 0;
//	for (i = 0; i < 3; i++)
//	{
//		for (j = 0; j < 5; j++)
//		{
//			printf("%d ", parr[i][j]);
//		}
//	}
//	free(arr1,arr2,arr3);
//	arr1 = NULL, arr2 = NULL, arr3 = NULL;
//	return 0;
//}

//Ä£ÄâÊµÏÖstrncpy

//char* my_strncpy(char* dst, const char* src, size_t num)
//{
//	int i = 0;
//	for (i = 0; src[i] && i < num; i++)
//	{
//		dst[i] = src[i];
//	}
//
//	if (i < num)
//	{
//		dst[i] = 0;
//	}
//	return dst;
//}
//
//int main()
//{
//	char dst[10];
//	char src[6] = "I am";
//	my_strncpy(dst, src, 8);
//	printf("%s", dst);
//	return 0;
//}


//char* my_strncat(char* dst, const char* src, size_t num)
//{
//	char* cur = dst;
//	assert(dst && src);
//	while (*dst)
//	{
//		dst++;
//	}
//	int i = 0;
//	for (i = 0; src[i] && i < num; i++)
//	{
//		*(dst + i) = src[i];
//	}
//	dst[i] = 0;
//
//	return dst;
//}

//int main()
//{
//	char dst[20] = "I am ";
//	char src[10] = "westreet";
//	char* ret = my_strncat(dst, src, 8);
//	printf("%s", dst);
//	return 0;
//}

//void* my_memcpy(void* dst, const void* src, size_t num)
//{
//	assert(dst && src);
//	void* cur = (char*)dst;
//	while (num--)
//	{
//		*(char*)dst = *(char*)src;
//		dst = (char*)dst + 1;
//		src = (char*)src + 1;
//	}
//	return cur;
//}

//int main()
//{
//	char whoami[40] = { 0 };
//	char name[40] = "Westreet";
//	my_memcpy(whoami, name, 8);
//	printf("%s\n", whoami);
//}

//void* my_memmove(void* dst, const void* src, size_t num)
//{
//	assert(dst && src);
//	void* cur = (char*)dst;
//	if (dst <= src || (char*)dst >= (char*)src + num)
//	{
//		while (num--)
//		{
//			*(char*)dst = *(char*)src;
//			dst = (char*)dst + 1;
//			src = (char*)src + 1;
//		}
//	}
//	else
//	{
//		dst = (char*)dst + num -1;
//		src = (char*)src + num -1;
//		while (num--)
//		{
//			*(char*)dst = *(char*)src;
//			dst = (char*)dst - 1;
//			src = (char*)src - 1;
//		}
//	}
//	return cur;
//}
//
//int main()
//{
//	char name[40] = "Westreet";
//	my_memmove(name + 3, name, 4);
//	printf("%s\n", name);
//}

//int int_cmp(const void* p1, const void* p2)
//{
//	return *(int*)p1 - *(int*)p2;
//}
//
//void swap(char* p1, char* p2, size_t width)
//{
//	int i = 0;
//	for (i = 0; i < width; i++)
//	{
//		*p1 = *p1 ^ *p2;
//		*p2 = *p1 ^ *p2;
//		*p1 = *p1 ^ *p2;
//		p1++, p2++;
//	}
//}
//
//void bubble_sort(void* base, size_t num, size_t size, int(*cmp)(const void* p1, const void* p2))
//{
//	assert(base);
//	int i = 0, j = 0;
//	for (i = 0; i < num - 1; i++)
//	{
//		for (j = 0; j < num - 1 - i; j++)
//		{
//			if (cmp((char*)base + j * size, (char*)base + (j + 1) * size) > 0)
//			{
//				swap((char*)base + j * size, (char*)base + (j + 1) * size, size);
//			}
//		}
//	}
//}
//
//void print_arr(int* arr, size_t num)
//{
//	for (int i = 0; i < num; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//}
//void test()
//{
//	int arr[] = { 3, 5, 1, 7, 8, 9, 6, 4, 2, 0 };
//	int size = sizeof(arr[0]);
//	int num = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, num, size, int_cmp);
//	print_arr(arr, num);
//}
//
//int main()
//{
//	test();
//	return 0;
//}

#include "SL.h"

//void test2()
//{
//	SL S;
//	SLInit(&S);
//	SLPushFront(&S, 1);
//	SLPushFront(&S, 2);
//	SLPushFront(&S, 3);
//	SLPushFront(&S, 4);
//	SLPrint(&S);
//}

int main()
{
	
	/*test2();*/
	return 0;
}
































