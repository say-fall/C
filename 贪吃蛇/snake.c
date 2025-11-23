#define _CRT_SECURE_NO_WARNINGS 1
#include "snake.h"



void Pos(int x, int y)
{
	//获得标准输出设备的句柄
	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	//创建位置pos并修改
	COORD pos = { x,y };
	//设置光标位置
	SetConsoleCursorPosition(houtput, pos);
}


//欢迎界面
void WelcomToGame()
{
	Pos(37, 14);
	printf("欢迎来到贪吃蛇小游戏");
	Pos(39, 28);
	system("pause");
	system("cls");
	Pos(17, 10);
	printf("贪吃蛇在一片空间内移动，不能穿墙也不能撞到自己，否则游戏结束");
	Pos(6, 11);
	printf("移动过程中空间内会有食物，食物被吃掉以后蛇身变长一截 ，并且下一个食物随机刷新在任意位置");
	Pos(7, 12);
	printf(" 玩家可以使用 ↑ . ↓.← . → 键来控制蛇头的移动方向，按F3键可以加速，按F4键可以减速");
	Pos(23, 13);
	printf("按下Space键可以暂停游戏，按下Esc键可以退出游戏");
	Pos(22, 14);
	printf("吃到食物可以得分，按下F3键加速可以得到的更高分数");
	Pos(39, 28);
	system("pause");
	system("cls");
}

//地图界面
//地图是一个行数27，列数58（格子数为29）的空间
//蛇实际走的是行数1->25，列数2->54(格子数：1->27)的空间
void CreatMap()
{
	int i = 0;
	//上
	Pos(0, 0);
	for (i = 0; i < 58; i+=2)
	{
		wprintf(WALL);
	}
	//下
	Pos(0, 26);
	for (i = 0; i < 58; i+=2)
	{
		wprintf(WALL);
	}
	//左
	for (i = 1;i <= 25; i++)
	{
		Pos(0, i);
		wprintf(WALL);
	}
	//右
	for (i = 1;i <= 25; i++)
	{
		Pos(56, i);
		wprintf(WALL);
	}
}



//初始化游戏数据
void SnakeInit(pSnake ps)
{
	//蛇的身体数据
	for (int i = 0;i < 5;i++)//利用循环来构建蛇身
	{
		//定义一个pSnakeNode类型指针来放节点数据
		pSnakeNode pcur = (pSnakeNode)malloc(sizeof(SnakeNode));
		if (pcur == NULL)//检查是否动态申请内存成功
		{
			perror("SnakeInit()::malloc()");
			return;
		}
		pcur->next = NULL;//初始化下一个连接的指针为空
		//链表的填充与连接
		pcur->x = Pos_x + 2 * i;
		pcur->y = Pos_y;
		//链表为空时
		if (pcur == NULL)//空链表就直接让_pSnake成为蛇头
		{
			ps->_pSnake = pcur;
		}
		else
		{
			//非空链表先让新的节点指向蛇头
			pcur->next = ps->_pSnake;
			//再让新节点成为蛇头
			ps->_pSnake = pcur;
		}
		//蛇身的打印
		pcur = ps->_pSnake;
		Pos(pcur->x, pcur->y);
		wprintf(BODY);
		pcur = pcur->next;
	}
	//初始化其他数据
	ps->_Dir = RIGHT;
	ps->_FoodWeight = 10;
	ps->_SleepTime = 200;
	ps->_Socre = 0;
	ps->_Status = NORMAL;
}

//初始化食物数据
void CreateFood(pSnake ps)
{
	int x = 0;
	int y = 0;
	//生成x是2的倍数，并且在地图里面
again:
	do
	{
		x = 2 + rand() % 53;
		y = 1 + rand() % 25;
	} while (x % 2 != 0);//随机生成食物并且只有是2的倍数才成功
	pSnakeNode pcur = ps->_pSnake;
	while (pcur)
	{
		//如果和蛇身重叠，重新生成
		if (pcur->x == x && pcur->y == y)
		{
			goto again;
		}
		pcur = pcur->next;
	}
	//创建食物节点
	pSnakeNode pFood = (pSnakeNode)malloc(sizeof(SnakeNode));
	if (pFood == NULL)
	{
		perror("CreatFood()::malloc()");
		return;
	}
	pFood->x = x;
	pFood->y = y;
	pFood->next = NULL;
	ps->_pFood = pFood;
	//食物的打印
	Pos(x, y);
	wprintf(FOOD);
}


//暂停
void pause()
{
	while (1)
	{
		Sleep(200);
		if (KEY_PRESS(VK_SPACE))
		{
			break;
		}
	}
}


//游戏准备阶段
void GameStart(pSnake ps)
{
	//0.界面的处理和光标的隐藏
	system("mode con cols=100 lines=30");
	system("title 贪吃蛇");
	//获得标准输出句柄
	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO CursorInfo;
	//获得光标信息
	GetConsoleCursorInfo(houtput, &CursorInfo);
	//修改并设置光标信息
	CursorInfo.bVisible = false;
	SetConsoleCursorInfo(houtput, &CursorInfo);
	//欢迎界面
	WelcomToGame();
	//地图界面
	CreatMap();
	//初始化蛇
	SnakeInit(ps);
	//初始化食物数据
	CreateFood(ps);
}


//是否吃到了食物
int IsFood(pSnake ps,pSnakeNode pNextNode)
{
	return (pNextNode->x == ps->_pFood->x) && (pNextNode->y == ps->_pFood->y);
	//return (pNextNode->x == ps->_pFood->x && pNextNode->y == ps->_pFood->y);
}

//吃到食物
void EatFood(pSnake ps,pSnakeNode* ppNextNode)
{
	//加分
	ps->_Socre += ps->_FoodWeight;
	//让食物的位置成为蛇头
	ps->_pFood->next = ps->_pSnake;
	ps->_pSnake = ps->_pFood;
	//把刚才新申请的节点释放掉
	free(*ppNextNode);
	*ppNextNode = NULL;
	//打印新蛇
	pSnakeNode pcur = ps->_pSnake;
	while (pcur)
	{
		Pos(ps->_pSnake->x, ps->_pSnake->y);
		wprintf(BODY);
		pcur = pcur->next;
	}
	//创建新食物
	CreateFood(ps);
}

//没吃到食物
void NoFood(pSnake ps, pSnakeNode* ppNextNode)
{
	//让新节点成为蛇头
	(*ppNextNode)->next = ps->_pSnake;
	ps->_pSnake = *ppNextNode;
	//打印新蛇
	pSnakeNode pcur = ps->_pSnake;
	while (pcur->next->next)
	{
		Pos(pcur->x, pcur->y);
		wprintf(BODY);
		pcur = pcur->next;
	}
	//在蛇尾位置打印空格覆盖旧蛇
	Pos(pcur->next->x, pcur->next->y);
	printf("  ");
	//释放后面的蛇尾节点
	free(pcur->next);
	pcur->next = NULL;
}

//是否撞到墙
void IsKillByWall(pSnake ps)
{
	if (ps->_pSnake->x == 0 || ps->_pSnake->x == 56
		|| ps->_pSnake->y == 0 || ps->_pSnake->y == 26)
	{
		ps->_Status = KILL_BY_WALL;
	}
}

//是否撞到自己
void IsKillBySelf(pSnake ps)
{
	pSnakeNode pcur = ps->_pSnake->next;
	while (pcur)
	{
		if (pcur->x == ps->_pSnake->x && pcur->y == ps->_pSnake->y)
		{
			ps->_Status = KILL_BY_SELF;
		}
		pcur = pcur->next;
	}
}

//蛇走一步
void SnakeMove(pSnake ps)
{
	//按键与移动相关联
	//创建下一个节点
	pSnakeNode pNextNode = (pSnakeNode)malloc(sizeof(SnakeNode));
	if (pNextNode == NULL)
	{
		perror("SnakeMove()::malloc()");
		return;
	}
	//根据选择的键判断蛇头往哪个位置走
	switch (ps->_Dir)
	{
	case UP:
	{
		pNextNode->x = ps->_pSnake->x;
		pNextNode->y = ps->_pSnake->y - 1;
		break;
	}
	case DOWN:
	{
		pNextNode->x = ps->_pSnake->x;
		pNextNode->y = ps->_pSnake->y + 1;
		break;
	}
	case LEFT:
	{
		pNextNode->x = ps->_pSnake->x - 2;
		pNextNode->y = ps->_pSnake->y;
		break;
	}
	case RIGHT:
	{
		pNextNode->x = ps->_pSnake->x + 2;
		pNextNode->y = ps->_pSnake->y;
		break;
	}
	}
	//判断是否吃到了食物
	if (IsFood(ps,pNextNode))
	{
		EatFood(ps,&pNextNode);
	}
	else
	{
		NoFood(ps,&pNextNode);
	}
	//判断是否撞墙
	IsKillByWall(ps);
	//是否撞到自己
	IsKillBySelf(ps);
}

//游戏运行阶段
void GameRun(pSnake ps)
{
	do
	{
		//记录得分情况
		Pos(60, 6);
		printf("当前得分:  %d", ps->_Socre);
		Pos(60, 7);
		printf("食物分数:  %d", ps->_FoodWeight);
		//规则界面
		Pos(60, 12);
		printf("使用↑ . ↓.← . → 键来控制移动方向");
		Pos(60, 13);
		printf("按F3键可以加速，按F4键可以减速");
		Pos(60, 14);
		printf("吃到食物可以得分，加速可以得更高分");
		Pos(60, 15);
		printf("按space键暂停/开始游戏，Esc键退出游戏");
		Pos(68, 20);
		printf("say-fall分享");
		if (KEY_PRESS(VK_UP) && ps->_Dir != DOWN)
		{
			ps->_Dir = UP;
		}
		else if (KEY_PRESS(VK_DOWN) && ps->_Dir != UP)
		{
			ps->_Dir = DOWN;
		}
		else if (KEY_PRESS(VK_LEFT) && ps->_Dir != RIGHT)
		{
			ps->_Dir = LEFT;
		}
		else if (KEY_PRESS(VK_RIGHT) && ps->_Dir != LEFT)
		{
			ps->_Dir = RIGHT;
		}
		else if (KEY_PRESS(VK_SPACE))
		{
			pause();
		}
		else if (KEY_PRESS(VK_F3))
		{
			if (ps->_SleepTime > 80)
			{
				ps->_SleepTime -= 30;
				ps->_FoodWeight += 2;
			}
		}
		else if (KEY_PRESS(VK_F4))
		{
			if (ps->_SleepTime < 320)
			{
				ps->_SleepTime += 30;
				ps->_FoodWeight -= 2;
			}
		}
		else if (KEY_PRESS(VK_ESCAPE))
		{
			ps->_Status = END_NORMAL;
		}
		//蛇的移动和检测
		SnakeMove(ps);
		Sleep(ps->_SleepTime);
	} while (ps->_Status == NORMAL);
	
}



//游戏结束阶段 - 回收资源
void GameEnd(pSnake ps)
{
	switch (ps->_Status)
	{
	case KILL_BY_SELF:
	{
		Pos(23, 14);
		printf("您撞到了自己，游戏结束");
		break;
	}
	case KILL_BY_WALL:
	{
		Pos(23, 14);
		printf("您撞到了墙体，游戏结束");
		break;
	}
	case END_NORMAL:
	{
		Pos(23, 14);
		printf("您主动退出游戏，游戏结束");
		break;
	}
	}
	free(ps->_pFood);
	ps->_pFood = NULL;
	pSnakeNode pcur = ps->_pSnake;
	while (pcur)
	{
		pSnakeNode pdel = pcur;
		pcur = pcur->next;
		free(pdel);
		pdel = NULL;
	}
}