#define _CRT_SECURE_NO_WARNINGS 1
#include "snake.h"



//测试游戏
void gametest()
{
	char ch = 0;
	setlocale(LC_ALL, "");
	srand((unsigned int)time(NULL));
	do
	{
		Snake snake = { 0 };
		system("cls");
		//游戏准备阶段
		GameStart(&snake);
		//游戏运行阶段
		GameRun(&snake);
		//游戏结束阶段 - 回收资源
		GameEnd(&snake);
		Pos(23, 16);
		printf("再来一局嘛？(Y/N):");
		ch = getchar();
		getchar();
	} while (ch == 'Y' || ch == 'y');
	Pos(0,27);
}


int main()
{
	gametest();
	return 0;
}