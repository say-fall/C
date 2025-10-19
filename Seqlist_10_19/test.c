#define _CRT_SECURE_NO_WARNINGS 1
#include"Seqlist.h"

int main()
{
	//初始化试验
	sl sl1;
	SLinit(&sl1);
	//尾插试验
	SLappend(&sl1,1);
	printsl(&sl1);
	//销毁试验
	SLdestory(&sl1);
	return 0;
}