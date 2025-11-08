#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int a = 0, b = 0;
//	for (a = 1, b = 1; a <= 100; a++)
//	{
//		if (b >= 20) break;
//		if (b % 3 == 1)
//		{
//			b = b + 3;
//			continue;
//		}
//		b = b - 5;
//	}
//	printf("%d\n", a);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//    int arr[] = { 1,2,(3,4),5 };
//    printf("%d\n", sizeof(arr));
//    return 0;
//}

////九九乘法表
//#include <stdio.h>
//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	int i = 1;
//	for (i = 1;i < 10; i++)//1-9
//	{
//		int j = 1;
//		for (j = i;j <=9 ; j++)//1-9
//		{
//			printf("%d * %d = %2d   ", arr[i],arr[j],arr[i]*arr[j]);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//最大公约数
//用较大数除以较小数，得到余数。
//若余数为 0，则较小数就是最大公约数；若余数不为 0，将较小数作为新的较大数，余数作为新的较小数，重复步骤 1。
//得到最大公约数后，枚举其所有约数，即为两个数的所有公约数。
//#include <stdio.h>
//int main()
//{
//	int a, b = 0;
//	if (scanf("%d %d", &a, &b) == 2)
//	{
//		if (a == 0)
//			printf("%d\n", b);
//		else if (b == 0)
//			printf("%d\n", a);
//		else
//		{
//			if (a < b)//确保a是较大数
//			{
//				int tmp = a;
//				a = b;
//				b = tmp;
//			}
//			int x = 0;
//			while (1)
//			{
//				if (a % b == 0)
//				{
//					x = b;
//					break;
//				}
//				else
//				{
//					int tmp = a % b;
//					a = b;
//					b = tmp;
//				}
//			}
//			printf("%d ", x);
//		}
//	}
//	else
//		printf("输入错误");
//	return 0;
//}


//打印素数100`200之间
#include <stdio.h>
int main()
{
	int i = 0;
	for (i = 100;i <= 200;i++)
	{
		int flag = 1;
		int j = 0;
		for (j = 2;j < i;j++)
		{
			if (i % j == 0)
			{
				flag = 0;
				break;
			}
		}
		if (flag == 1)
		{
			printf("%d ", i);
		}
	}
	return 0;
}