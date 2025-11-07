#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int num = 10;
//int main()
//{
//    int num = 1;
//    printf("num = %d\n", num);
//    return 0;
//}

//#include <stdio.h>
//int main()
//{
//    int a = 7;
//    int b = 2;
//    float c = 2.0f;
//    printf("%d\n", a / b);
//    printf("%f\n", a / c);
//
//    return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int a, b, c;
//	a = 5;
//	c = ++a;//c = 6
//	b = ++c, c++, ++a, a++;//c = 7, c = 8, a = 7 , a = 8 ,b = 7
//	b += a++ + c;//a = 9, b = 23
//	printf("a = %d b = %d c = %d\n:", a, b, c);
//	return 0;
//}


#include <stdio.h>
//1
//int main()
//{
//	int i = 3;
//	while (i < 100)
//	{
//		printf("%d\n", i);
//		i += 3;
//	}
//	return 0;
//}
//2.
//int main()
//{
//	int i = 1;
//	for (i = 1; i <= 100; i ++)
//	{
//		if (i % 3 == 0)
//		{
//			printf("%d\n", i);
//		}
//	}
//	return 0;
//}

//void bubble_sort(int arr[],int n)
//{
//	int i = 0;
//	for (i = 0; i < n; i++)
//	{
//		int j = 0;
//		int flag = 1;
//		for (j = 0;j < n-1-i;j++)
//		{
//			if (arr[j] < arr[j + 1])//降序
//			{
//				arr[j] = arr[j] ^ arr[j + 1];
//				arr[j+1] = arr[j] ^ arr[j + 1];
//				arr[j] = arr[j] ^ arr[j + 1];
//				//int tmp = arr[j];
//				//arr[j] = arr [j + 1];
//				//arr[j + 1] = tmp;
//				flag = 0;
//			}
//		}
//		if (flag == 1)
//		{
//			break;
//		}
//	}
//	for (i = 0;i < n; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	printf("\n");
//}
////从大到小输出
//int main()
//{
//	int arr[3] ;
//	int i = 0;
//	for (i = 0;i < 3;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	bubble_sort(arr, 3);
//	return 0;
//}


//#include <stdio.h>
//
//int main() {
//    int a, b, c;
//    while (scanf("%d %d %d", &a, &b, &c) != EOF) {
//        int x = 0;
//        if (a + b > c && b + c > a && a + c > b) {
//            if (a == b && b == c)
//            {
//                printf("Equilateral triangle!\n");
//            }
//            else if ((a == b) || (b == c) || (a == c))
//            {
//                printf("Isosceles triangle!\n");
//            }
//            else
//                printf("Ordinary triangle!\n");
//        }
//        else {
//            printf("Not a triangle!\n");
//        }
//    }
//    return 0;
//}

//#include <math.h>
//int main()
//{
//	int i = 0;
//	float add = 0;
//	for (i = 1;i <= 100;i++)
//	{
//		float n = 1/(pow(-1.0, (double)i+1) * i);
//		add += n;
//	}
//	printf("%.3f", add);
//	return 0;
//}


//int main()
//{
//	int count = 0,i = 0;
//	for (i = 0; i < 100;i++)
//	{
//		if (i - 90 >= 0 || i % 10 == 9)
//		{
//			count++;
//		}
//	}
//	printf("%d\n", count);
//	return 0;
//}
//9 19 29 39 49 59 69 79 89 90 91 92 93 94 95 96 97 98 99
//两个条件的交集是 99（既满足 i >= 90，又满足个位数为 9），但代码中用 ||（逻辑或）判断，会将其计入一次


//int main()
//{
//	int year = 0;
//	for (year = 1000;year <= 2000;year++)
//	{
//		if ((year % 400 == 0) || ((year % 4 == 0 && year % 100 != 0)))
//		{
//			printf("%d ", year);
//		}
//	}
//	return 0;
//}

//int main()
//{
//	//输入
//	int arr[10];
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	//循环找出最大值
//	/*for (i = 0;i < 9;i++)
//	{
//		if (arr[i] > arr[i + 1])
//		{
//			int tmp = arr[i];
//			arr[i] = arr[i + 1];
//			arr[i + 1] = tmp;
//		}
//	}*/
//	//假定最大值，替换
//	int max = arr[0];
//	for (i = 1 ; i < 10 ; i++)
//	{
//		if (arr[i] > max)
//		{
//			max = arr[i];
//		}
//	}
//	printf("%d\n", max);
//	return 0;
//}

