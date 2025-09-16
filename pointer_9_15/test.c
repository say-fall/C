#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int a = 2;
	const int b = 3;
	a = 11;
	printf("%d ", a);
	int* pa = &a;
	*pa = 12;
	printf("%d ", *pa);
	printf("%p ", pa);
	//b = 13;
	printf("%d ", b);
	const int* const pb = &b;
	//*pb = 14;
	printf("%d ", *pb);
	//pb = &a;
	printf("%p ", pb);

}