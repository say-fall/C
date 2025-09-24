#define _CRT_SECURE_NO_WARNINGS 1

#include <stdio.h>

//int main()
//{
//	char ch = 'c';
//	char* pch = &ch;
//	printf("%p\n", pch);
//	printf("%c\n", ch);
//	printf("%c\n", *pch);
//	return 0;
//}

//int main()
//{
//	char chh[] = { "abcde" };
//	char ch[] = "abcdefg";//字符数组,等价于char ch [] = ["abcdefg"];
//	printf("%s\n", ch);
//	char* pch = "abcdeff";//字符串的定义方式
//	const char* pchh = "abcdeffg";//标准的字符串常量定义方式
//	printf("%s\n",pch);
//	return 0;
//}

//int main()
//{
//	const char* pch = "abcd";
//	printf("%s\n",pch);
//	printf("%p\n", pch);
//	return 0;
//}


//#include <stdio.h>
//int main()
//{
//	char str1[] = "hello bit.";
//	char str2[] = "hello bit.";
//	const char* str3 = "hello bit.";
//	const char* str4 = "hello bit.";
//	if (str1 == str2)
//		printf("str1 and str2 are same\n");
//	else
//		printf("str1 and str2 are not same\n");
//
//	if (str3 == str4)
//		printf("str3 and str4 are same\n");
//	else
//		printf("str3 and str4 are not same\n");
//
//	return 0;
//}


//int main()
//{
//	int i = 0;
//	int arr[3] = { 0,1,2 };
//	for (i = 0;i < 3;i++)
//	{
//		printf("%d ", *(arr + i));
//	}
//	return 0;
//}

//int arr[][3] = { {0,1,2},{1,2,3},{2,3,4} };
//for (j = 0;j < 3;j++)
//{
//	printf("%d ", *(arr + i));
//}


int main()
{
	int i,j = 0;
	int arr[3][3] = { {0,1,2},{1,2,3},{2,3,4} };
	for (i = 0;i < 3;i++)
	{
		for (j = 0;j < 3;j++)
		{
			printf("%d ", *(*(arr + i))+j);
		}
		printf("\n");
	}
	return 0;
	/**(arr + i)    == arr[i];
	*arr + i      == arr[0] + i;
	*(*(arr + i) + j) == arr[i][j];
	*(*(arr + i)) + j == arr[i][0];*/
}