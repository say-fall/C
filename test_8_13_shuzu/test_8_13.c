//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	int arr[10] = {0};
//	for (i = 0;i < 10;i++)
//	{
//		scanf("%d", &arr[i]);
//	}
//	for (i = 0;i < 10;i++)
//	{
//		printf("%d ", arr[i]);
//	}
//	return 0;
//}

//int main()
//{
//	int i = 0;
//	int arr[10] = { 0 };
//	for (i = 0;i < 10;i++)
//	{
//		printf("&arr[%d] = %p\n", i, &arr[i]);
//	}
//}

//int main()
//{
//	int arr[10] = { 0,1,2,3,4,5,6,7,8,9 };
//	printf("%d\n", sizeof(arr));
//	printf("%d\n", sizeof(arr[10]));
//	printf("%d\n", sizeof(arr) / sizeof(arr[10]));
//	return 0;
//}


//多个字符从两端移动，向中间汇聚
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//#include <string.h>
//#include <windows.h>
//#include <stdlib.h>
//int main()
//{
//	char arr1[] = "!!!!!cxf is pig!!!!!";
//	char arr2[] = "####################";
//	int left = 0;
//	int right = strlen(arr2)-1;
//	while (left <= right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(1000);//休眠1000ms
//		system("cls");//清理控制台屏幕信息
//		left++;
//		right--;
//	}
//	printf("%s\n", arr2);
//	return 0;
//}


//二分查找、折半查找
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main()
{
	int math[] = { 1,2,3,4,5,6,7,8,9,10 };
	int k = 15;
	int sz = sizeof(math) / sizeof(math[0]);
	int left = 0;
	int right = sz + 1;
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (math[mid] < k)
		{
			left = mid + 1;
		}
		else if (math[mid] > k)
		{
			right = mid - 1;
		}
		else
		{
			printf("找到了，下标是%d", mid);
			break;
		}
	}
	if (left > right)
	{
		printf("找不到");
	}
	return 0;
}
