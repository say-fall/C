//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//
//void D_B_Inum(int x)//十-二转换_整数
//{
//	if (x == 0)
//	{
//		printf("0");
//		return;
//	}
//	if (x < 0)
//	{
//		printf("-");
//		x = -x;
//		goto carry;
//	}
//carry:
//	{
//		int num[32];
//		int i = 0;
//		while (x != 0)
//		{
//			num[i] = x % 2;
//			x = x / 2;
//			i++;
//		}
//		int j = 0;
//		for (j = i - 1;j >= 0;j--)
//		{
//			printf("%d", num[j]);
//		}
//		return;
//	}
//}
//
//
//void D_B_Dnum(long double x)
//{
//	if (x == 0)
//	{
//		printf("0");
//		return;
//	}
//	if (x < 0)
//	{
//		printf("-");
//		goto carry;
//	}
//carry:
//	{
//		int num[32];
//		int i = 0;
//		while (x != 0)
//		{
//			num[i] = (int)(x * 2);
//			x = (x * 2) - (int)(x * 2);
//			i++;
//		}
//		int j = 0;
//		for (j = 0;j <= i;j++)
//		{
//			printf("%d", num[j]);
//		}
//	}
//	return;
//}