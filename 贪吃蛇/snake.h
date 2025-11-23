#define _CRT_SECURE_NO_WARNINGS 1
//头文件
#include<stdio.h>
#include<stdlib.h>
#include<windows.h>
#include<locale.h>
#include<stdbool.h>
#include<assert.h>
#include<time.h>

//宏
#define Pos_x 22
#define Pos_y 12
#define WALL L"□"
#define BODY L"●"
#define FOOD L"★"
#define KEY_PRESS(VK) ( (GetAsyncKeyState(VK) & 0x1) ? 1 : 0 )



//蛇和食物的结构体
typedef struct snakenode 
{
	int x;//节点横坐标
	int y;//节点纵坐标
	struct snakenode* next;//下一个节点的指针
}SnakeNode,* pSnakeNode;

//贪吃蛇游戏的结构体
typedef struct snake
{
	SnakeNode* _pSnake; //蛇的身体维护
	SnakeNode* _pFood;   //食物
	enum DIRECTION _Dir;//蛇头的方向
	enum GAME_STATUS _Status;//游戏状态
	int _FoodWeight;//食物的分数
	int _Socre;//游戏总得分
	int _SleepTime;//速度 (游戏的休眠时间)
}Snake,* pSnake;

enum DIRECTION
{
	UP = 1,//上
	DOWN,//下
	LEFT,//左
	RIGHT//右
};

enum GAME_STATUS
{
	NORMAL = 1,//存活状态
	KILL_BY_WALL,//撞墙死亡
	KILL_BY_SELF,//撞到自己死亡
	END_NORMAL//Esc正常退出
};



//函数的声明

//游戏准备阶段
void GameStart(pSnake ps);

//调整光标位置
void Pos(int x, int y);

//欢迎界面
void WelcomToGame();

//地图界面
void CreatMap();

//初始化游戏数据
void SnakeInit(pSnake ps);

//初始化食物数据
void CreateFood(pSnake ps);

//游戏运行阶段
void GameRun(pSnake ps);

//蛇走一步
void SnakeMove(pSnake ps);

//是否吃到了食物
int IsFood(pSnake ps, pSnakeNode pNextNode);

//吃到食物
void EatFood(pSnake ps, pSnakeNode* ppNextNode);

//没吃到食物
void NoFood(pSnake ps, pSnakeNode* ppNextNode);

//是否撞到墙
void IsKillByWall(pSnake ps);

//是否撞到自己
void IsKillByWall(pSnake ps);

//游戏结束阶段 - 回收资源
void GameEnd(pSnake ps);