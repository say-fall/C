#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>


extern void test();
extern int i;
int main()
{
	for (i = 0;i < 5;i++)
		test();
	return 0;
}