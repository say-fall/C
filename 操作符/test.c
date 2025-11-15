#define _CRT_SECURE_NO_WARNINGS 1
////不使用临时变量交换两个数
//#include <stdio.h>
//int main()
//{
//	int a = 6;
//	int b = 12;
//	printf("a=%d b=%d\n", a, b);
//	a = a ^ b;
//	b = a ^ b;
//	a = a ^ b;
//	printf("a=%d b=%d\n", a, b);
//	return 0;
//}


////写一个函数返回参数二进制中 1 的个数。
////比如： 15    0000 1111    4 个 1
//#include<stdio.h>
//void Count(int n)
//{
//	int count = 0;
//	int rem = 0;
//	while (n != 0)
//	{
//	n = n & (n - 1);
// 	count++;
//	}
//	printf("%d\n", count);
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	Count(n);
//	return 0;
//}


////求两个数二进制中不同位的个数
//#include <stdio.h>
//
//int Count(int n)
//
//{
//
//	int count = 0;
//
//	int rem = 0;
//
//	while (n != 0)
//
//	{
//
//		rem = n % 2;
//
//		n /= 2;
//
//		if (rem == 1)
//
//			count++;
//
//	}
//
//	return count;
//
//}
//
//int main() {
//	int a, b;
//	while (scanf("%d %d", &a, &b) != EOF) { // 注意 while 处理多个 case
//		// 64 位输出请用 printf("%lld") to 
//		int c = a ^ b;
//		int count = Count(c);
//		printf("%d\n", count);
//	}
//	return 0;
//}


////在一个整型数组中，只有一个数字出现一次，其他数组都是成对出现的，请找出那个只出现一次的数字。
////数组中有：1 2 3 4 5 1 2 3 4，只有5出现一次，其他数字都出现2次，找出5
//#include <stdio.h>
//int main()
//{
//	int arr[] = { 1,2,3,4,5,5,4,6,3,2,1 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	for (int i = 0;i < sz;i++)
//	{
//		int count = 0;
//		for (int j = 0;j < sz;j++)
//		{
//			if (arr[i] == arr[j])
//			{
//				count++;
//			}
//		}
//		if (count == 1)
//			printf("%d",arr[i]);
//	}
//	return 0;
//}

////获取一个整数二进制序列中所有的偶数位和奇数位，分别打印出二进制序列
//#include <stdio.h>
//void print(int n)
//{
//	int count = 0;
//	int arr1[16] = {0};
//	int arr2[16] = {0};
//	while (n != 0)
//	{
//		int m = n % 2;
//		count++;
//		if (count % 2 != 0)
//		{
//			arr1[(count - 1)/2] = m;
//		}
//		else
//		{
//			arr2[count/2 -1] = m;
//		}
//		n = n / 2;
//	}
//	printf("奇数位，从右向左依次：");
//	for (int i = 0;i < 16; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//	printf("\n");
//	printf("偶数位，从右向左依次：");
//	for (int i = 0;i < 16; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//}
//
//
//int main()
//{
//	print(0b1111);
//	return 0;
//}



#include <stdio.h>
int main()
{
    int i = 1;
    int ret = (++i) + (++i) + (++i);
    printf("ret = %d\n", ret);
    return 0;
}