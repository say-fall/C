#define _CRT_SECURE_NO_WARNINGS 1
#include "game.h"
int main()
{
	int select = 0;
	do
	{
		menu();
		printf("请输入您的选项：");
		scanf("%d", &select);
		switch (select)
		{
		case 1:
			game();
			break;
		case 0:
		{
			printf("\n");
			printf("游戏结束，祝您生活愉快\n");
		}
			break;
		default:
			printf("输入错误，重新输入\n");
			break;
		}
	} while (select);
	return 0;
}