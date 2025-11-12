#define _CRT_SECURE_NO_WARNINGS 1
//死循环 调试代码
//#include <stdio.h>
//int main()
//{
//    int i = 0;
//    int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//    for (i = 0; i <= 12; i++)
//    {
//        arr[i] = 0;
//        printf("hello bit\n");
//    }
//    return 0;
//}

////喝汽水，1瓶汽水1元，2个空瓶可以换一瓶汽水，给20元，可以喝多少汽水（编程实现）
//#include<stdio.h>
//int main()
//{
//    int money = 20;
//    int b_cap = 0;
//    int count = 0;
//    while (money)
//    {
//        //喝汽水
//        money--;
//        count++;
//        b_cap++;
//        //判断能不能换汽水喝
//        if (b_cap >= 2)
//        {
//            b_cap -= 2;
//            count++;
//            b_cap++;
//        }
//    }
//    printf("%d ", count);
//    ////改进
//    //int money = 20;
//    //int b_cap = 0;
//    //int count = 0;
//    ////喝完汽水
//    //count = money;
//    //b_cap = money;
//    ////换汽水
//    //while (b_cap >= 2)
//    //{
//    //    int exchange = b_cap / 2;
//    //    count += exchange;
//    //    b_cap =exchange +  (b_cap % 2);
//    //}
//    //printf("%d ", count);
//    return 0;
//}




////打印菱形
//#include <stdio.h>
//int main()
//{
//	int x = 6;
//	int y = 1;
//	while (x > 0)
//	{
//		for (int i = 0;i < x;i++)
//			printf(" ");
//		for (int j = 0;j < y;j++)
//			printf("*");
//		for (int i = 0;i < x;i++)
//			printf(" ");
//		x--;
//		y += 2;
//		printf("\n");
//	}
//	while (x <= 6)
//	{
//		for (int i = 0;i < x;i++)
//			printf(" ");
//		for (int j = 0;j < y;j++)
//			printf("*");
//		for (int i = 0;i < x;i++)
//			printf(" ");
//		x++;
//		y -= 2;
//		printf("\n");
//	}
//	return 0;
//}

////水仙花数
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	for (int z = 1;z <= 100000;z++)
//	{
//		int x = z;
//		int sum = 0;
//		int i = 0;
//		int num = 0;
//		int n = 0;
//		int rem[7] = { 0 };
//		do
//		{
//			rem[i] = x % 10;
//			num = x / 10;
//			x = x / 10;
//			n++;
//			i++;
//		} while (num != 0);
//		for (i = 0;i < n;i++)
//		{
//			int power = 1;
//			for (int j = 0;j < n;j++)
//			{
//				power *= rem[i];
//			}
//			sum += power;
//		}
//		if (sum == z)
//			printf("%d ", z);
//	}
//	return 0;
//}



//计算求和
//求Sn=a+aa+aaa+aaaa+aaaaa的前5项之和，其中a是一个数字，
//例如：2 + 22 + 222 + 2222 + 22222
//方法一：
#include<stdio.h>
int main()
{
	int a = 0;
	printf("请输入数字a，将得到：Sn(Sn=a+aa+aaa+aaaa+aaaaa)\n");
	scanf("%d",&a);
	int x = 5;
	int y = 0;
	int sum = 0;
	while (x >= 1)
	{
		int power = 1;
		y = 5 - x;
		for (int i = 0;i < y; i++)
		{
			power *= 10;
		}
		sum += (x * a * power);
		x--;
	}
	printf("%d\n", sum);
	return 0;
}
//方法二：
#include<stdio.h>
int main()
{
	int a = 0;
	printf("请输入数字a，将得到：Sn(Sn=a+aa+aaa+aaaa+aaaaa)\n");
	scanf("%d", &a);
	int sum = 0;
	int current = 0;
	for (int i = 0;i<5;i++)
	{
		current = 10 * current + a;
		sum += current;
	}
	printf("%d\n", sum);
	return 0;
}


