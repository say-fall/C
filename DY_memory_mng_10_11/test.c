#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
//对NULL指针的解引用操作
void test1()
{
	int* p = (int*)malloc(INT_MAX / 4);
	*p = 20;
	free(p);
}
//
void test1()
{
	int* p = (int*)malloc(INT_MAX / 4);
	if (p != NULL)
	{
		*p = 20;
	}
	free(p);
	p = NULL;
}

//对动态开辟空间的越界访问
void test2()
{
	int* p = (int*)malloc(10 * sizeof(int));
	if (NULL == p)
	{
		exit(EXIT_FAILURE);
	}
	int i = 0;
	for (i = 0;i < 11;i++)
	{
		*(p + i) = 1;
	}
	free(p);
	p = NULL;
}

//对非动态开辟进行free
void test3()
{
	int a = 0;
	int* pa = &a;
	free(pa);
}

//使用free释放一块开辟动态内存的一部分
void test4()
{
	int* p = (int*)malloc(40);
	int i = 0;
	for (i = 0;i < 10;i++)
	{
		p++;
	}
	free(p);
}

void test4()
{
	int* p = (int*)malloc(40);
	int i = 0;
	for (i = 0;i < 10;i++)
	{
		p++;
	}
	p = p - 10;
	free(p);
	p = NULL;
}

//对同一块动态内存多次释放
void test5()
{
	int *p = (int*)malloc(40);
	int* ptr = p;
	free(p);
	free(ptr);
}

//动态开辟内存忘记释放（内存泄漏）
void test6()
{
	int* p = (int*)malloc(100);
	if (NULL != p)
	{
		*p = 20;
	}
}

int main()
{
	while (1)
	{
		test();
	}
}