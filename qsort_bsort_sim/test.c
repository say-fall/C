#define _CRT_SECURE_NO_WARNINGS 1

//#include <stdio.h>
//#include <stdlib.h>
//
//int comp_int(const void* p1,const void* p2)
//{
//	return *((int*)p1) - *((int*)p2);
//}
//
//int test1()
//{
//	int i = 0;
//	int base[] = { 0,2,5,8,4,1,7,9,3,6 };
//	int sz = sizeof(base) / sizeof(base[0]);
//	for (i = 0;i < sz;i++)
//	{
//		printf("%d ", base[i]);
//	}
//	printf("\n");
//	qsort(base,sz,sizeof(base[0]),comp_int);
//	for (i = 0;i < sz;i++)
//	{
//		printf("%d ",base[i]);
//	}
//	printf("\n");
//	return 0;
//}
//
//int main()
//{
//	test1();
//	return 0;
//}


//#include <stdio.h>
//#include <stdlib.h>
//
//int comp_char(const void* p1, const void* p2)
//{
//	return *(char*)p1-*(char*)p2;
//}
//
//int test1()
//{
//	int i = 0;
//	char base[] = "dsedfag";
//	int sz = sizeof(base) / sizeof(base[0]);
//	for (i = 0;i < sz;i++)
//	{
//		printf("%c ", base[i]);
//	}
//	printf("\n");
//	qsort(base, sz, sizeof(base[0]), comp_char);
//	for (i = 0;i < sz;i++)
//	{
//		if (base[i] != '\0')
//		{
//			printf("%c ", base[i]);
//		}
//	}
//	printf("\n");
//	return 0;
//}
//
//int main()
//{
//	test1();
//	return 0;
//}


//sim_qsort
#include <stdio.h>


int comp_int(const void* p1, const void* p2)
{
	return *(int*)p1 - *(int*)p2;
}

int comp_char(const void* p1, const void* p2)
{
	return *(char*)p1-*(char*)p2;
}

void swap(void* p1,void* p2,int size)
{
	int i = 0;
	for (i = 0;i < size;i++)
	{
		char temp = *((char*)p1+i);
		*((char*)p1+i) = *((char*)p2+i);
		*((char*)p2+i) = temp;
	}
}


void bubble_sort(void* arr, size_t sz, size_t size,int comp(const void* p1, const void* p2))
//size是单个元素的字节大小
{
	int i, j = 0;
	//确定趟数
	for (i = 0; i < sz - 1;i++)
	{
		//确定每次每趟交换几次
		for (j = 0;j < sz - i - 1;j++)
		{
			if (comp_char((char*)arr+j*size, (char*)arr+(j+1)*size) > 0)
			{
				swap((char*)arr + j * size, (char*)arr + (j + 1) * size, size);
			}
		}
	}
}

void test_int(int(*comp_int)(const void* p1,const void* p2))
{
	int base[] = { 0,2,5,8,6,3,9,1,4,7 };
	int sz = sizeof(base) / sizeof(base[0]);
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%d ", base[i]);
	}
	printf("\n");
	bubble_sort(base, sz, sizeof(base[0]), comp_int);
	for (i = 0;i < sz;i++)
	{
		printf("%d ", base[i]);
	}
	printf("\n");
}

void test_char(int(*comp_char)(const void* p1, const void* p2))
{
	char base[] = "abhsdgd";
	int sz = sizeof(base) / sizeof(base[0]);
	int i = 0;
	for (i = 0;i < sz;i++)
	{
		printf("%c ", base[i]);
	}
	printf("\n");
	bubble_sort(base, sz, sizeof(base[0]), comp_char);
	for (i = 0;i < sz;i++)
	{
		if (base[i] != '\0')
		{
			printf("%c ", base[i]);
		}
	}
	printf("\n");
}

int main()
{
	/*test_int(comp_int);*/
	test_char(comp_char);
	return 0;
}