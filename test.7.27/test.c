//输入一个整数，判断这个整数有多少位
//方法一
#define _CRT_SECURE_NO_WARNINGS 1
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <math.h>
int main()
{
	int num = 0;
	int i = 0;
	scanf("%d", &num);
	if （num == 0）
		printf("1")
	else
	{
		for (i = 0;num / (int)pow(10, i);i++)
			;
		printf("%d\n", i);
	}
	return 0;
}
//方法二
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	int num = 0;
//	int i = 0;
//	scanf("%d", &num);
//	do
//	{
//		i++;
//		num = num / 10;
//	} while (num)
//		printf("%d",i);
//	return 0;
//}