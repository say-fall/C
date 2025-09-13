#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//斐波那契数列
int Fib(int n)
{
	if (n == 1 || n == 2)
		return 1;
	else
		return Fib(n - 1) + Fib(n - 2);
}

int fib(int n)
{
	int a = 1;
	int b = 1;

	int c = 1;

	while (n > 2)
	{
		c = a + b;
		a = b;
		b = c;
		n--;
	}
	return c;
}

int main()
{
	int n = 0;
	scanf("%d", &n);
	int r = fib(n);
	printf("%d ", r);
	return 0;
}

//阶乘
int Fact(int n)
{
	if (n == 0)
		return 1;
	else
		return Fact(n - 1)* n;
}

int fact(int n);

int main()
{
	int n = 0;
	scanf("%d", &n);
	int r = Fact(n);
	printf("%d ", r);
	return 0;
}

int fact(int n)
{
	int m = 1;
	int q = n;
	for (n = 1;n <= q;n++)
	{
		m = m * n;
	}
	return m;
}


//打印整数每一位
 void print(int n)
{
	 if (n > 9)
	 {
		 print(n / 10);
	 }
	 printf("%d ", n % 10);
}

 /*int main()
 {

	 int n = 0;
	 scanf("%d", &n);
	 print(n);
	 return 0;
 }*/

//递归示范
//void print(int n)
//{
//	if (n == 1)
//		printf("haha\n");
//	else
//	{
//		print(n - 1);
//		print(n - 2);
//	}
//}
//int main()
//{
//	int n = 0;
//	scanf("%d", &n);
//	print(n);
//	return 0;
//}
