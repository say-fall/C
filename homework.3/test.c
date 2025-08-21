#define _CRT_SECURE_NO_WARNINGS 1
//1.求10 个整数中最大值
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	int math_max[10] = {0};
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &math_max[i]);
//	}
//	int max = math_max[0];
//	for (i = 0;i < 10;i++)
//	{
//		if (max < math_max[i])
//			max = math_max[i];
//	}
//	printf("%d",max);
//	return 0;
//}

//2.计算1/1-1/2+1/3-1/4+1/5 …… + 1/99 - 1/100 的值，打印出结果
//#include <stdio.h>
//int main()
//{
//	int n = 0;
//	int x = 1;
//	double i = 0.0;
//	for (n = 1; n <= 100;n++)
//	{
//		i += x * (1.0 / n);
//		x = -x;
//	}
//	printf("%lf\n", i);
//	return 0;
//}

//3.编写程序数一下 1到 100 的所有整数中出现多少个数字9
//#include <stdio.h>
//int main()
//{
//	int nums[100] = {0};
//	int n = 0;
//	int i = 0;
//	for (i = 0;i < 100;i++)
//	{
//		n++;
//		nums[i] = n;
//	}
//	n = 0;
//	for (i = 0;i < 100;i++)
//	{
//		if (nums[i] % 10 == 9)
//		{
//			n++;
//		}
//	}
//	for (i = 0;i < 100;i++)
//	{
//		if (nums[i] / 10 == 9)
//		{
//			n++;
//		}
//	}
//	printf("%d\n",n);
//	return 0;
//}

//4.打印1000年到2000年之间的闰年
//#include <stdio.h>
//int main()
//{
//	int year = 0;
//	int count = 0;
//	for (year = 1000;year <= 2000;year++)
//	{
//		if ((year % 400 == 0) || ((year % 4 == 0 && year % 100 != 0)))
//		{
//			printf("%d ", year);
//			count++;
//		}
//	}
//	printf("\n");
//	printf("一共%d个闰年", count);
//	return 0;
//}

//5.给定两个数，求这两个数的最大公约数
//
//例如：
//
//输入：20 40
//
//输出：20
//辗转相除法（欧几里得算法）
//思路（用于求最大公约数，进而得到所有公约数）：
//两个数的最大公约数（GCD）是它们所有公约数中最大的一个，其他公约数都是最大公约数的约数。
//步骤：
//用较大数除以较小数，得到余数。
//若余数为 0，则较小数就是最大公约数；若余数不为 0，将较小数作为新的较大数，余数作为新的较小数，重复步骤 1。
//得到最大公约数后，枚举其所有约数，即为两个数的所有公约数。
//#include <stdio.h>
//int gcd(int a,int b);
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d", &a);
//	scanf("%d", &b);
//	printf("%d\n", gcd(a, b));
//	return 0;
//}
//
//int gcd(int a, int b)
//{
//	int temp = 0;
//	if (a < b)
//	{
//		temp = a;
//		a = b;
//		b = temp;
//	}
//	temp = a % b;
//	while (temp != 0)
//	{
//		a = b;
//		b = temp;
//		temp = a % b;
//	}
//	return b;
//}