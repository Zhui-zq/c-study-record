#define  _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <time.h>

#define EASY_COUNT 10//表示雷的个数

#define ROW 9//表示行数
#define COL 9//表示列数

#define ROWS ROW+2//表示行数+2
#define COLS COL+2//表示列数+2

void InitBoard(char mine[ROWS][COLS], int rows, int cols, char set);

void DisplayBoard(char board[ROWS][COLS], int row, int col);

void SetMine(char board[ROWS][COLS], int row, int col);

void FindMine(char mine[ROWS][COLS],char show[ROWS][COLS], int row, int col);
//

