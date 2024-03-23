#define  _CRT_SECURE_NO_WARNINGS
#include "game.h"//包含头文件



void DisplayBoard(char board[ROWS][COLS], int row, int col)
{
	int i = 0;
	printf("----------  扫雷  ----------\n");
	for (i = 0; i <= row; i++)//打印行数
	{
		printf("%d ", i);
	}printf("\n");

	for (i = 1; i <= ROW; i++)
	{
		int j = 0;
		printf("%d ", i);//打印列数，直接用循环的i
		for (j = 1; j <= COL; j++)
		{
			printf("%c ", board[i][j]);//打印棋盘，因为在初始化中，已经分开实现了mine和show两个棋盘
										//所以board兼具mine和show两个棋盘，都可以进行打印
										//在打印时，调用此函数，并选择要打印的棋盘（mine或show）
		}
		printf("\n");
	}
	printf("\n");
}


void InitBoard(char board[ROWS][COLS], int rows, int cols,char set)
{											//char set分开实现了初始化布置雷和排查雷的两个棋盘
	int i = 0;
	for (i = 0; i < rows; i++)
	{
		int j = 0;
		for (j = 0; j < cols; j++)
		{
			board[i][j] = set;
		}
	}

}

void SetMine(char board[ROWS][COLS],int row,int col)
{
	int count = EASY_COUNT;//game.h中进行传入雷的个数，再传入count中
	while (count)//只有雷布置完，循环才会停止
	{
		int x = rand() % row + 1;//x和y的范围都是9个数字，而rand的范围是3万多，我需要把rand的范围和x，y
		int y = rand() % col + 1;//的范围变成一致，才能生成种子（随机值），不然无法保证有10个雷，或
								//10个雷埋藏的太集中
		if (board[x][y] == '0')
		{
			board[x][y] = '1';//埋雷
			count--;
		}
	}
}

int GetMineCount(char mine[ROWS][COLS],int x,int y)
{
	return mine[x - 1][y - 1] +
		mine[x][y - 1] +
		mine[x + 1][y - 1] +
		mine[x + 1][y] +
		mine[x + 1][y + 1] +
		mine[x][y + 1] +
		mine[x - 1][y + 1] +
		mine[x - 1][y] - 8 * '0';
	//返回所点坐标周围的8个坐标的雷的信息，大于0，就是有雷，数字是多少，表示周围一圈有多少雷，等于0，就是没雷
	//减去8*'0'表示将字符数字转为数字，因为字符数字的ASCII码值才表示数字，而这边要进行返回值的操作
	//返回的是数字，而不是字符，所以要转化为数字才能返回
}	


void FindMine(char mine[ROWS][COLS],char show[ROWS][COLS],int row,int col)
{
	int x = 0;//x，y是提供给用户输入的
	int y = 0;
	int win = 0;//表示用户输入的次数
	while (win < ROW*COL - EASY_COUNT)//只要用户输入的次数小于总数减去雷数，就会继续循环，用户就可以继续输入
	{
		printf("请输入要排查的坐标：");
		scanf("%d %d", &x, &y);
		if (x >= 1 && x <= row && y >= 1 && y <= col)//检查用户输入坐标的合法性
		{
			if (mine[x][y] == '1')
			{
				printf("很遗憾，你被雷了！\n\n");
				DisplayBoard(mine, ROW, COL);//给用户看到所有雷的位置
				printf("以上是雷的埋藏位置，1表示雷，0表示非雷\n\n");								
											
				break;//游戏输了，退出循环
			}
			else
			{
				if (show[x][y] != '*')
				{
					printf("该坐标已经排查过了，无需再排查！");//检查用户输入坐标的重复性
				}
				else
				{
					int count = GetMineCount(mine, x, y);
					show[x][y] = count + '0';//这边把'0'加上表示加上'0'的ASCII码值变成相应的字符数字
											 //因为我们一开始用的数组就是字符数组，打印时就得是字符的打印
					DisplayBoard(show, ROW, COL);//给用户看到所点坐标和周围坐标的雷的信息
					win++;//用户的输入次数加1
				}
			}
		}
		else
		{
			printf("输入坐标不存在，请重新输入！\n\n");
		}
	}
	if (win == ROW * COL - EASY_COUNT)//当输入次数为总数减去雷的位置时，说明扫雷成功
	{
		printf("恭喜你，扫雷成功！\n");
		printf("请输入1或0继续或退出游戏\n\n");
		DisplayBoard(mine, ROW, COL);
		printf("以上是雷的埋藏位置，1表示雷，0表示非雷\n\n");								//给用户看到所有雷的位置
	}


}

void game()
{
	char mine[ROWS][COLS] = { 0 };//用来布置雷的信息
	char show[ROWS][COLS] = { 0 };//用来排查雷的信息

	InitBoard(mine, ROWS, COLS, '0');//初始化布置雷的棋盘
	InitBoard(show, ROWS, COLS, '*');//初始化排查雷的棋盘
									//注：不能用双引号""来引用单个字符


	//DisplayBoard(mine, ROW, COL);//打印布置雷的初始化棋盘
	//DisplayBoard(show, ROW, COL);//打印排查雷的初始化棋盘


	SetMine(mine, ROW, COL);//布置雷

	//DisplayBoard(mine, ROW, COL);//打印布置雷的棋盘，要布置完雷打印的棋盘才是最终的合格的用户使用
								 //的布置雷和排查雷的棋盘（非初始化）
								 //也就是把棋盘的打印放在布置雷函数的后面

	DisplayBoard(show, ROW, COL);//打印排查雷的棋盘（非初始化）


	FindMine(mine, show, ROW, COL);//排查雷


}