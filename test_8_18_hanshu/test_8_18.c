#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
//ret_type fun_name(形式参数)
//{
//
//}


#include "ADD.h"
int main()
{
	int a = 0;
	int b = 0;
	scanf("%d", &a);
	scanf("%d", &b);
	int c = ADD(a, b);
	printf("%d", c);
	return 0;
}


//set_arr函数作用：将代码中的元素全部换为 6 ,并且打印出来
//void set_arr(int arr[], int sz);
//
//int main()
//{
//	int arr[5] = { 0 };
//	int sz = 0;
//	sz = sizeof(arr) / sizeof(arr[0]);
//	set_arr(arr,sz);
//	return 0;
//}
//
//void set_arr(int arr[], int sz)
//{
//	int i = 0;
//	for (i = 0;i < sz;i++)
//	{
//		arr[i] = 6;
//	}
//	for (i = 0;i < sz;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//	return;
//}

//计算某年某⽉有多少天？



//int main()
//{
//	int year = 0;
//	int month = 0;
//	scanf("%d", &year);
//	scanf("%d", &month);
//	printf("%d\n", IF(year,month));
//	return 0;
//}


//链式访问
//int main()
//{
//	printf("%d\n", printf("%d\n", printf("%d\n", 43)));
//	return 0;
//}