#define _CRT_SECURE_NO_WARNINGS 1
#include "game.h"
int main()
{
	menu();
	int op;
	do
	{
		printf("请输入您的选择\n1：开始游戏\n0：退出程序\n");
		scanf("%d", &op);
		switch (op)
		{
		case 1:
		{
			game();
			break;
		}
		case 0:
		{
			printf("退出游戏，祝您生活愉快！\n");
			break;
		}
		default:
		{
			printf("输入错误，重新输入！");
			break;
		}
		}
	} while (op);
	return 0;
}