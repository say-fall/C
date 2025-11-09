#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
////二分查找函数 -> 功能：在一个升序数组中查找指定的数值，找到了就返回下标，找不到就返回 - 1.
//// arr 是查找的数组
////left 数组的左下标
////right 数组的右下标
////key 要查找的数字
////0 1 2 3 4 找7
//int bin_search(int arr[], int left, int right, int key)
//{
//	if (left > right)
//	{
//		return -1;
//	}
//	if (arr[(left + right) / 2] > key)
//	{
//		right = (right + left) / 2 - 1;
//		return bin_search(arr,left,right, key);
//	}
//	else if (arr[(left + right)/2] < key)
//	{
//		left = (right + left) / 2 + 1;
//		return bin_search(arr, left, right, key);
//	}
//	else
//	{
//		return (right + left) / 2;
//	}
//
//}
//
//int main()
//{
//	int arr[] = { 0,1,2,3,4,5 };
//	int left = 0;
//	int right = 5;
//	int key = 4;
//	printf("%d ", bin_search(arr, left, right, key));
//	return 0;
//}


//#include <stdio.h>
////实现一个函数，打印乘法口诀表，口诀表的行数和列数自己指定
////如：输入9，输出9 * 9口诀表，输出12，输出12 * 12的乘法口诀表。
//void Mul_table(int n)
//{
//	int arr[1000];
//	int i = 0;
//	//填充
//	for (int i = 0;i < n;i++)
//	{
//		arr[i] = i + 1;
//	}
//	//输出
//	for (int i = 1;i < n;i++)
//	{
//		for (int j = i;j <n ;j++)
//		{
//			printf("%d * %d = %d ", arr[i], arr[j], arr[i] * arr[j]);
//		}
//		printf("\n");
//	}
//	return;
//}
//
//int main()
//{
//	Mul_table(11);
//	return 0;
//}


////实现函数判断year是不是闰年。
//#include<stdio.h>
//int Jud_leap(int year)
//{
//	if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
//	{
//		return 1;
//	}
//	else
//		return 0;
//}
//int main()
//{
//	if (Jud_leap(2004))
//	{
//		printf("是闰年\n");
//	}
//	else
//		printf("不是闰年\n");
//	return 0;
//}

////实现一个函数is_prime，判断一个数是不是素数。
////利用上面实现的is_prime函数，打印100到200之间的素数。
//#include <stdio.h>
//int Is_prime(int n)
//{
//	int flag = 1;
//	for (int i = 2;i < n;i++)
//	{
//		if (n % i == 0)
//		{
//			flag = 0;
//		}
//	}
//	if (flag)
//	{
//		return 1;
//	}
//	else
//	{
//		return 0;
//	}
//}
//
//int main()
//{
//	for (int i = 100;i <= 200;i++)
//	{
//		if (Is_prime(i) == 1)
//			printf("%d ", i);
//	}
//	return 0;
//}


//创建一个整形数组，完成对数组的操作
//1.实现函数init() 初始化数组为全0
//2.实现print()  打印数组的每个元素
//3.实现reverse()  函数完成数组元素的逆置。
//要求：自己设计以上函数的参数，返回值。
#include <stdio.h>
void Init(int arr[],int n)
{
	for (int i = 0;i < n;i++)
	{
		arr[i] = 0;
	}
}
void Print(int arr[], int n)
{
	for (int i = 0;i < n;i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}

void Reverse(int arr[], int n)
{
	for (int i = 0;i < (n / 2); i++)
	{
		int tmp = arr[i];
		arr[i] = arr[n - i-1];
		arr[n - i-1] = tmp;
	}
}

int main()
{
	int arr[5] = { 1,2,3,4,5 };
	int size = sizeof(arr) / sizeof(arr[0]);
	Print(arr, size);
	Reverse(arr, size);
	Print(arr, size);
	Init(arr, size);
	Print(arr, size);
	return 0;
}