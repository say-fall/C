#define _CRT_SECURE_NO_WARNINGS 1
#include"Seqlist.h"

int main()
{
	//初始化试验
	sl sl1;
	SLinit(&sl1);
	//尾插试验
	SLappend(&sl1, 5);
	printsl(&sl1);
	//头插试验
	SLprepend(&sl1, 4);
	printsl(&sl1);
	SLprepend(&sl1, 3);
	printsl(&sl1);
	SLprepend(&sl1, 2);
	printsl(&sl1);
	SLprepend(&sl1, 1);
	printsl(&sl1);
	//头删试验
	delete_head(&sl1);
	printsl(&sl1);
	//尾删试验
	delete_tail(&sl1);
	printsl(&sl1);
	//尾插试验
	SLappend(&sl1, 0);
	printsl(&sl1);
	//销毁试验
	SLdestory(&sl1);
	return 0;
}