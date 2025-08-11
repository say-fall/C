#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdlib.h>
//#include <string.h>
//#include <stdio.h>
//int main()
//{
//	char input[20]={0};
//	system("shutdown -s -t 30");
//again:
//	printf("你的电脑将会在30s内关机，请输入：我是猪来取消关机\n");
//	scanf("%s",input);
//	if(strcmp("我是猪", input)==0) //需要的是英文符号
//	{
//	system("shutdown -a");
//	}
//	else
//	{
//	goto again;
//	}
//	return 0;
//}

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void menu()
{
	//菜单界面
	printf("******************\n");
	printf("***** 1.play *****\n");
	printf("***** 0.exit *****\n");
	printf("******************\n");
	}

void game()
{
	int r = rand() % 100 + 1;
	int guess = 0;
	while (1)
	{
		printf("请猜数字:");
		scanf("%d", &guess);
		if (guess > r)
		{
			printf("猜大了\n");
		}
		else if (guess < r)
		{
			printf("猜小了\n");
		}
		else
		{
			printf("恭喜你，回答正确\n");
			break;
		}
	}
}

int main()
{
	int input = 0;
	srand((unsigned int)time(NULL));
	do
		//打印菜单
	{
		menu();
		printf("请选择:");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
		{
			printf("游戏开始\n");
			game();
		}
		break;
		case 0:
			printf("退出游戏");
			break;
		default:
			printf("输入错误，重新输入");
			break;
		}
	} while (input);
	return 0;
}