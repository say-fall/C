#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "contact.h"

//typedef int sltype;
typedef struct peoInfo sltype;
typedef struct seqlist
{
	sltype* arr;
	int size;
	int capacity;
}sl;

////检查空间
//void SLcheckcapacity(sl* ps);
//顺序表的初始化
void SLinit(sl* ps);
//顺序表的销毁
void SLdestory(sl* ps);
//顺序表的尾插
void SLappend(sl* ps, sltype x);
//顺序表的打印
void printsl(sl* ps);
////顺序表的头插
//void SLprepend(sl* ps, sltype x);
