#pragma once

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROW 9
#define COL 9

#define ROWS ROW+2
#define COLS COL+2

#define ESAY_MineSweeper 10

//≥ı ºªØ∆Â≈Ã
void Init_board(char board[ROWS][COLS], int row, int col, char set);
//¥Ú”°∆Â≈Ã
void Display_board(char board[ROWS][COLS], int row, int col);
//…Ë÷√¿◊
void Set_mine(char mine[ROWS][COLS], int row, int col);
//ºÏ≤È¿◊
void Mine_clearance(char mine[ROWS][COLS], char show[ROWS][COLS], int row, int col);