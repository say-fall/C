#define _CRT_SECURE_NO_WARNINGS 1
////打印x图形
//#include <stdio.h>
//int main() {
//    int a;
//    while (scanf("%d", &a) != EOF)
//    {
//        for (int i = 1;i <= a;i++)
//        {
//            for (int j = 1;j <= a;j++)
//            {
//                if (i == j || i + j == (a + 1))
//                {
//                    printf("*");
//                }
//                else
//                {
//                    printf(" ");
//                }
//            }
//            printf("\n");
//        }
//    }
//    return 0;
//}

////打印正方形，*后面加空格
//#include <stdio.h>
//int main() {
//    int a;
//    while (scanf("%d", &a) != EOF)
//    {
//        for (int i = 1;i <= a;i++)
//        {
//            for (int j = 1;j <= a;j++)
//            {
//                if (i == 1 || i == a || j == 1 || j == a)
//                {
//                    printf("* ");
//                }
//                else {
//                    {
//                        printf("  ");
//                    }
//                }
//            }
//            printf("\n");
//        }
//        // 注意 while 处理多个 case
//        // 64 位输出请用 printf("%lld") to 
//    }
//    return 0;
//}

////转置矩阵并打印
//#include <stdio.h>
//int main() {
//    int a, b;
//    while (scanf("%d %d", &a, &b) != EOF)
//    {
//        int arr1[10][10] = { 0 };
//        int arr2[10][10] = { 0 };
//        //输入
//        for (int i = 0;i < a;i++)
//        {
//            for (int j = 0;j < b;j++)
//            {
//                scanf("%d", &arr1[i][j]);
//            }
//        }
//        //转置
//        for (int i = 0;i < b;i++)
//        {
//            for (int j = 0;j < a;j++)
//            {
//                arr2[i][j] = arr1[j][i];
//            }
//        }
//        //输出
//        for (int i = 0;i < b;i++)
//        {
//            for (int j = 0;j < a;j++)
//            {
//                printf("%d ", arr2[i][j]);
//            }
//            printf("\n");
//        }
//        // 注意 while 处理多个 case
//        // 64 位输出请用 printf("%lld") to 
//    }
//    return 0;
//}

////逆序输出
//#include <stdio.h>
//int main() {
//    int arr[10] = { 0 };
//    int i = 0;
//    for (i = 0;i < 10;i++) {
//        scanf("%d", &arr[i]);
//    }
//    for (i = 9;i >= 0;i--) {
//        printf("%d ", arr[i]);
//    }
//    // 注意 while 处理多个 case
//    // 64 位输出请用 printf("%lld") to 
//    return 0;
//}

////有序序列合并
//#include <stdio.h>
//void bubble_sort(int arr[], int n)
//{
//    int i = 0;
//    for (i = 0; i < n; i++)
//    {
//        int j = 0;
//        int flag = 1;
//        for (j = 0;j < n - 1 - i;j++)
//        {
//            if (arr[j] > arr[j + 1])//升序
//            {
//                // arr[j] = arr[j] ^ arr[j + 1];
//                // arr[j+1] = arr[j] ^ arr[j + 1];
//                // arr[j] = arr[j] ^ arr[j + 1];
//                int tmp = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = tmp;
//                flag = 0;
//            }
//        }
//        if (flag == 1)
//        {
//            break;
//        }
//    }
//}
//
//int main() {
//    int a, b;
//    while (scanf("%d %d", &a, &b) != EOF)
//    {
//        int arr1[1000] = { 0 };
//        int arr2[1000] = { 0 };
//        int i = 0;
//        //输入
//        for (i = 0;i < a;i++)
//        {
//            scanf("%d", &arr1[i]);
//        }
//        for (i = 0;i < b;i++)
//        {
//            scanf("%d", &arr2[i]);
//        }
//        //合并
//        int arr3[2000];
//        for (i = 0;i < a;i++)
//        {
//            arr3[i] = arr1[i];
//        }
//        for (i = a;i < a + b;i++)
//        {
//            arr3[i] = arr2[i - a];
//        }
//        //排序并输出
//        bubble_sort(arr3, a + b);
//        for (i = 0;i < a + b;i++)
//        {
//            printf("%d ", arr3[i]);
//        }
//        printf("\n");
//    }
//    return 0;
//}

////编写一个程序，从用户输入中读取10个整数并存储在一个数组中。然后，计算并输出这些整数的平均值。
//#include <stdio.h>
//int Add(int arr[],int n)
//{
//	int ret = 0;
//	for (int i = 0;i < n;i++)
//	{
//		ret += arr[i];
//	}
//	return ret;
//}
//int main()
//{
//	int arr[10];
//	printf("输入十个数，求平均值：\n");
//	//输入
//	int i = 0;
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	printf("%.2f ", Add(arr, 10) / 10.0);
//	return 0;
//}

////将数组A中的内容和数组B中的内容进行交换。（数组一样大）
//void Exchange(int arr1[], int arr2[],int n)
//{
//	for (int i = 0;i < n;i++)
//	{
//		int tmp = arr1[i];
//		arr1[i] = arr2[i];
//		arr2[i] = tmp;
//	}
//}

////测试
//void test(int n)
//{
//	for (int i = 0;i < n;i++)
//	{
//		n = i;
//	}
//	i = 3;
//}