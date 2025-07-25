#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//int main()
//{
//	int score = 0;
//	printf("请输入成绩:");
//	scanf("%d", &score);
//	//scanf()函数占位符后面的参数需要的是地址
//	//&是取地址操作符，&score是取出地址的意思
//	printf("成绩是：%d\n", score);
//	return 0;
//
//}
int main()
{
	int year;
	int month;
	int day;
	scanf("%d%d%d", &year, &month, &day);
	printf("%d %d %d\n",year,month,day);
	return 0;
}