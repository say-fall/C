#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//#include <stdlib.h>
//#include <time.h>
//#include <string.h>
//
//void menu()
//{
//	//菜单界面
//	printf("******************\n");
//	printf("***** 1.play *****\n");
//	printf("***** 0.exit *****\n");
//	printf("******************\n");
//}
//
//void guanji()
//{
//	char input[20] = { 0 };
//	system("shutdown -s -t 30");
//again:
//	printf("输入我是猪才行哦，不然30s以后关机啦菜狗\n");
//	scanf("%s", input);
//	if (strcmp("我是猪", input) == 0) //需要的是英文符号
//	{
//		system("shutdown -a");
//	}
//	else
//	{
//		goto again;
//	}
//	return 0;
//}
//void game()
//{
//	int r = rand() % 100 + 1;
//	int guess = 0;
//	int count = 10;
//	while (count)
//	{
//		printf("请猜数字（你只有五次机会）：\n");
//		scanf("%d", &guess);
//		if (guess > r)
//		{
//			printf("猜大了哦菜狗\n");
//		}
//		else if (guess < r)
//		{
//			printf("猜小了哦菜狗\n");
//		}
//		else
//		{
//			printf("恭喜菜狗回答正确\n");
//			break;
//		}
//		count--;
//	}
//	if (count == 0);
//	{ printf("你的机会用完了哦菜狗,惩罚关机\n"); 
//	guanji();
//	}
//
//}
//
//int main()
//{
//	int input = 0;
//	srand((unsigned int)time(NULL));
//	do
//		//打印菜单
//	{
//		menu();
//		guanji();
//		printf("请选择:");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//		{
//			printf("游戏开始咯菜狗\n");
//			game();
//		}
//		break;
//		case 0:
//			printf("菜狗退出游戏\n");
//			break;
//		default:
//		{
//			printf("输入错误啦菜狗，惩罚关机\n");
//			guanji();
//			break;
//		}
//		}
//	} while (input);
//	return 0;
//}

//数组的创建
int math[8];
char ch[8];
double score[10];

//数组的初始化
//完全初始化
int math1[4] = { 0,1,2,3 };
//不完全初始化
char ch1[8] = { 0 };
//元素输入过多，初始化错误
//double score1[1] = { 0,1,2,3 };

//数组的使用

//#include <stdio.h>
//int main()
//{
//	int math3[3] = { 1,2,3 };
//	int i = 0;
//	for (i = 0;i < 3; i++)
//	{
//		printf("%d ", math3[i]);
//	}
//	return 0;
//}
