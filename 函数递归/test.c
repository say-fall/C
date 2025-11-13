#define _CRT_SECURE_NO_WARNINGS 1
////斐波那契数
////递归
//#include<stdio.h>
//int fib_recu(int x)
//{
//	if (x == 1 || x == 2)
//	{
//		return 1;
//	}
//	else if (x > 2)
//	{
//		return fib_recu(x - 1) + fib_recu(x - 2);
//	} 
//	else
//	{
//		printf("输入错误\n");
//		return -1;
//	}
//}
//
////迭代
//int fib_iter(int x)
//{
//	if (x == 1 || x == 2)
//	{
//		return 1;
//	}
//	else if (x >= 3)
//	{
//		int a = 1;
//		int b = 1;
//		int c = 1;
//		for (int i = 3;i <= x ;i++)
//		{
//			c = a + b;
//			a = b;
//			b = c;
//		}
//		return c;
//	}
//	else
//	{
//		printf("重新输入");
//		return -1;
//	}
//	
//}
//
//int main()
//{
//	int x = 0;
//	printf("您要求第几个斐波那契数：");
//	int count = scanf("%d", &x);
//	if (count == 1)
//	{
//		printf("%d\n", fib_iter(x));
//	}
//	return 0;
//}


//#include <stdio.h>
////编写一个函数实现n的k次方，使用递归实现。
//int power(int n,int k)
//{
//	int ret = n;
//	if (k == 0)
//	{
//		return 1;
//	}
//	else if (k >= 1)
//	{
//		ret *= power(n, k - 1);
//		return ret;
//	}
//	else
//	{
//		printf("输入错误,不支持负指数");
//		return -1;
//	}
//}


//int main()
//{
//	int n = 0;
//	int k = 0;
//	printf("输入n,k，计算n的k次方：");
//	int count = scanf("%d %d", &n,&k);
//	if (count == 2)
//	{
//		printf("%d\n", power(n,k));
//	}
//	return 0;
//}


////计算一个数的每位之和（递归实现）
//#include<stdio.h>
//int DigitSum(int n)
//{
//	if (n > 9)
//	{
//		return n % 10 + DigitSum(n / 10);
//	}
//	else
//	{
//		return n;
//	}
//}
//
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	printf("%d\n",DigitSum(n));
//	
///*循环实现*/
//	int sum = 0;
//	if (n>=10)
//	{
//		while (n > 0)
//		{
//			int rem = n % 10;
//			sum += rem;
//			n = n / 10;
//		}
//		printf("%d\n", sum);
//	}
//	else
//	{
//		printf("%d\n", n);
//	}
//	return 0;
//}


////递归和非递归分别实现求n的阶乘（不考虑溢出的问题）
//#include<stdio.h>
////递归
//int fact(int n)
//{
//	if (n == 1 || n == 2)
//	{
//		return n;
//	}
//	else
//	{
//		return n * fact(n - 1);
//	}
//}
//
//int main()
//{
//	printf("%d\n", fact(6));
////循环实现
//	int n = 6;
//	int facter = 1;
//	while (n > 0)
//	{
//		facter *= n;
//		n--;
//	}
//	printf("%d\n", facter);
//	return 0;
//}


////递归方式实现打印一个整数的每一位
//#include<stdio.h>
////递归实现
//void print(int n)
//{
//	if (n < 10)
//	{
//		printf("%d ", n);
//	}
//	else
//	{
//		int rem = n % 10;
//		print(n / 10);
//		printf("%d ", rem);
//	}
//}
//
//int main()
//{
//	print(951);
//}


//将二进制数101011转换为十进制数时，其值是多少？
#include<stdio.h>
int main()
{
	printf("%d", 0b101011);
	return 0;
}