#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

//开辟空间
int i = 0;
int arri[30] = { 0 };

//void* malloc(size_t size)
//int main()
//{
//int* p = (int*)malloc(10 * sizeof(int));
//int* ptr = (int*)malloc(INT_MAX);
//if (p != NULL)
//{
//	printf("yes\n");
//}
//if (ptr != NULL)
//{
//	printf("yes\n");
//}
//
//return 0;
//}

//void free(void* ptr)
//int main()
//{
//	int* ptr = (int*)malloc(10 * sizeof(int));
//	if (ptr != NULL)
//	{
//		int i = 0;
//		for (i = 0; i < 10; i++)
//		{
//			*(ptr + i) = 0;
//		}
//	}
//	free(ptr);
//	ptr = NULL;
//	return 0;
//}

//calloc函数
//void* calloc(size_t num,size_t size)
int main()
{
	int* ptr = (int*)calloc(10, sizeof(int));
	int i = 0;
	for (i = 0;i < 10; i++)
	{
		printf("%d %d\n", *(ptr + i),i+1);
	}
	free(ptr);
	ptr = NULL;
	return 0;
}


//void* realloc (void* ptr, size_t size);
#include <stdio.h>
#include <stdlib.h>
int main()
{
	int* ptr = (int*)malloc(100);
	if (ptr != NULL)
	{
		//业务处理 
	}
	else
	{
		return 1;
	}
	//扩展容量 

	//代码1 - 直接将realloc的返回值放到ptr中 
	ptr = (int*)realloc(ptr, 1000);//这样可以吗？(如果申请失败会如何？) 

	//代码2 - 先将realloc函数的返回值放在p中，不为NULL，在放ptr中 
	int* p = NULL;
	p = realloc(ptr, 1000);
	if (p != NULL)
	{
		ptr = p;
	}
	//业务处理 
	free(ptr);
	return 0;
}
