#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void menu()
{
	printf("--------------------------------\n");
	printf("********** 猜数字游戏 **********\n");
	printf("*********** 1. play ************\n");
	printf("********************************\n");
	printf("*********** 0. exit ************\n");
	printf("********************************\n");
	printf("--------------------------------\n");
	return;
}

void game()
{
	int guess = 0;
	srand(time(NULL));
	int num = 1 + rand() % 100;
	while (1)
	{
		printf("请猜数字：");
		if (scanf("%d", &guess) == 1)
		{
			if (guess > num)
				printf("猜大了\n");
			else if (guess < num)
				printf("猜小了\n");
			else
			{
				printf("恭喜您，猜对了\n");
				break;
			}
		}
		else
		{
			printf("输入错误，重新输入\n");
			break;
		}
	}
}