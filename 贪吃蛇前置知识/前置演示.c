#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<windows.h>


int main()
{
	//控制台形式
	system("mode con cols=100 lines=30");
	system("title 我是控制台");
	return 0;
}
//int main()
//{
////控制台形式
//system("mode con cols=100 lines=30");
//system("title 我是控制台");
//	////控制台输出坐标
//	//COORD pos = { 10, 15 };
//	//printf("我是打印的字符串");
//	//COORD pos = { 20, 15 };
//	//printf("我是打印的字符串");
//	//获得标准输出设备的句柄
//	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//	//创建结构体变量CursorInfo
//	CONSOLE_CURSOR_INFO CursorInfo;
//	//获取光标信息
//	GetConsoleCursorInfo(houtput, &CursorInfo);
//	//修改光标信息
//	CursorInfo.dwSize = 100;
//	//设置光标信息
//	SetConsoleCursorInfo(houtput, &CursorInfo);
//	system("pause");
//	return 0;
//}


//int main()
//{
//	//获得标准输出设备的句柄
//	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//	//创建结构体变量CursorInfo
//	CONSOLE_CURSOR_INFO CursorInfo;
//	//获取光标信息
//	GetConsoleCursorInfo(houtput, &CursorInfo);
//	//修改光标信息
//	CursorInfo.dwSize = 100;
//	//设置光标信息
//	SetConsoleCursorInfo(houtput, &CursorInfo);
//	system("pause");
//	return 0;
//}

//int main()
//{
//	//控制台形式
//	system("mode con cols=100 lines=30");
//	system("title 我是控制台");
//	//获得标准输出设备的句柄
//	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//	//创建位置pos并修改
//	COORD pos = { 10, 5 };
//	//设置光标位置
//	SetConsoleCursorPosition(houtput, pos);
//	system("pause");
//	return 0;
//}

//void Pos(int x,int y)
//{
//	//获得标准输出设备的句柄
//	HANDLE houtput = GetStdHandle(STD_OUTPUT_HANDLE);
//	//创建位置pos并修改
//	COORD pos = { x,y };
//	//设置光标位置
//	SetConsoleCursorPosition(houtput, pos);
//}