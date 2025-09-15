#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()
//{
//	int n = 10;
//	int* pi = &n;
//	char* pc = (char*)&n;
//
//	printf("%p\n", &n);
//	printf("%p\n", pi);
//	printf("%p\n", pc);
//	printf("%p\n", pi+1);
//	printf("%p\n", pc+1);
//}


//int main()
//{
//	int a = 10;
//	int* pa = &a;
//	void* pc = &a;
//	*pa = 15;
//	*pc = 20;
//	return 0;
//}

int main()
{
	int a = 2;
	const int b = 3;
	a = 11;
	printf("%d ",a);
	int* pa = &a;
	*pa = 12;
	printf("%d ",*pa);
	//b = 13;
	printf("%d ",b);
	int* pb = &b;
	*pb = 14;
	printf("%d ",*pb);

}