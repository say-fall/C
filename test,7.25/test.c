//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	for (a = 3;a < 100;a += 3)
//	{
//		b += a;
//	}
//	printf("%d", b);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	for (a = 3;a < 100;a += 3)
//	{
//		b += a;
//	}
//	printf("%d", b);
//	return 0;
//}

//输入一个整数，判断是几位数
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	int num = 0;
	int i = 0;
	scanf("%d", &num);
	for (i = 0;num / pow(10, i);i++)
		;
		printf("%d\n", i);
	return 0;
}

