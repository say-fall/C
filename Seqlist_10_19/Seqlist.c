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
	free(ps->arr);
	ps->arr = NULL;
	ps->size = ps->capacity = 0;
}

//顺序表的尾插
void SLappend(sl* ps ,sltype x)
{
	//插入之前，检查空间是否足够
	if (ps->capacity <= ps->size)//如果空间小于等于有效空间
	{
		sltype newcapacity = ps->capacity == 0 ? 4 : 2 * ps->capacity;
		sltype* tmp= realloc(ps->arr ,newcapacity * sizeof(sltype));
		if (tmp == NULL)
		{
			perror("realloc fail");
			exit(1);
		}
		ps->arr = tmp;
		ps->capacity = newcapacity;
		
	}
	ps->arr[ps->size] = x;
	ps->size++;
}

//打印顺序表
void printsl(sl* ps)
{
	sltype i = 0;
	for (i = 0;i < ps->size ;i++)
	{
		printf("%d ", ps->arr[i]);
	}
}
