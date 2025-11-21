#define _CRT_SECURE_NO_WARNINGS 1
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<locale.h>


#define MINE 10

#define ROW 9
#define COL 9

#define ROWS ROW+2
#define COLS COL+2

void game();
void menu();
// 初始化棋盘
void Init_Board(char arr[ROWS][COLS], int row, int col, char set);
//埋雷
void Set(char arr[ROWS][COLS], int row, int col, int mine);
//打印棋盘
void Print_Board(char arr[ROWS][COLS], int row, int col);
//自动检查
void Check_mine_a(char arr[ROWS][COLS], char arr1[ROWS][COLS], int x, int y, int row, int col, int mine);
//检查雷
void Check_mine(char arr[ROWS][COLS], char arr1[ROWS][COLS], int row, int col, int mine, int* win);
//标记雷
void Sign_mine(char arr[ROWS][COLS], char arr1[ROWS][COLS], int row, int col, int mine);
//取消标记
void unSign_mine(char arr[ROWS][COLS], char arr1[ROWS][COLS], int row, int col, int mine);
//选择
void Option(char arr[ROWS][COLS], char arr1[ROWS][COLS], int row, int col, int mine);
