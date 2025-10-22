#define _CRT_SECURE_NO_WARNINGS 1
#include"Seqlist.h"


//顺序表初始化
void SLinit(sl* ps)
{
	ps->arr = NULL;
	ps->size = 0;
	ps->capacity = 0;
}

//顺序表的销毁
void SLdestory(sl* ps)
{
	assert(ps != NULL);
	free(ps->arr);
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}

//顺序表的尾插
void SLappend(sl* ps ,sltype x)
{
	assert(ps != NULL);
	//插入之前，检查空间是否足够
	SLcheckcapacity(ps);
	ps->arr[ps->size] = x;
	ps->size++;
}

//打印顺序表
void printsl(sl* ps)
{
	assert(ps != NULL);
	sltype i = 0;
	for (i = 0;i < ps->size ;i++)
	{
		printf("%d ", ps->arr[i]);
	}
	printf("\n");
}

//检查空间
void SLcheckcapacity(sl* ps)
{
	assert(ps != NULL);
	if (ps->capacity <= ps->size)
	{
		sltype newcapacity = ps->capacity == 0 ? 4 : ps->capacity * 2;
		sltype* tmp = realloc(ps->arr, newcapacity * sizeof(sltype));
		if (tmp == NULL)
		{
			perror("realloc fail");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = newcapacity;
	}
}

//顺序表的头插
void SLprepend(sl* ps, sltype x)
{
	assert(ps != NULL);
	//先判断空间
	SLcheckcapacity(ps);
	//已有元素向后移动
	int i = 0;
	for (i = ps->size;i > 0 ; i--)
	{
		ps->arr[i] = ps->arr[i-1];
	}
	ps->arr[0] = x;
	ps->size++;
}

//顺序表的头删
void delete_head(sl* ps)
{
	assert(ps != NULL);
	assert(ps->size);
	int i = 1;
	for (i = 1;i <= ps->size ; i++)
	{
		ps->arr[i - 1] = ps->arr[i];
	}
	ps->size--;
}

//顺序表的尾删
void delete_tail(sl* ps)
{
	assert(ps);
	assert(ps->size);
	ps->size--;
}