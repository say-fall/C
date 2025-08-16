#define _CRT_SECURE_NO_WARNINGS 1
//二维数组的初始化
//不完全初始化
int arr1[3][4] = { 1,2 };
int arr2[3][4] = { 0 };
//完全初始化
int arr3[3][3] = { 1,2,3,3,4,5,4,5,6 };
//错误的初始化
//int arr4[3][3] = { 1,2,3,4,5,6,7,8,9,0 };
//按照行初始化
int arr5[3][3] = { {1,2},{2,3}, {3,4} };

//#include <stdio.h>
//int main()
//{
//	int math[3][4] = {1,2,3,4,5,6,7,8,9,10,11,12};
//	printf("%d", math[2][2]);
//	return 0;
//}

//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	int j = 0;
//	int math[5][5] = {0};
//	for (i = 0; i < 5; i++)
//	{
//		for (j = 0;j < 5;j++)
//		{
//			scanf("%d ", &math[i][j]);
//		}
//	}
//	for (i = 0; i < 5; i++)
//	{
//		for (j = 0;j < 5;j++)
//		{
//			printf("%d ", math[i][j]);
//		}
//	}
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	int math[3][4] = { 0 };
	/*int i = 0;
	int j = 0;*/
//	for (i = 0;i < 3; i++)
//	{
//		for (j = 0;j < 4;j++)
//		{
//			printf("&math[%d][%d] = %p\n", i, j, &math[i][j]);
//		}
//	}
//	return 0;
//}


//int i = 0;
//int j = 0;
//int math[i][j] = { 0 };
