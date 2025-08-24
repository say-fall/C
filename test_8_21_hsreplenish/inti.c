#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int i = 0;
static void test()
{
	int a = 1;
	a++;
	printf("%d ", a);
	return;
}