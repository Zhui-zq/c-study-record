#define  _CRT_SECURE_NO_WARNINGS
#include "game.h"//包含头文件

void menu()
{
	printf("*****请输入选项1或0进行选择*****\n");
	printf("********************************\n");
	printf("**********1.进入游戏************\n");
	printf("**********0.退出游戏************\n");
	printf("********************************\n");
	//菜单提示
}
int main()
{
	
	int input = 0;
	srand((unsigned int)time(NULL));//时间戳，生成随机值
	do
	{
		menu();//menu要放在循环中，因为用户可以循环玩
		printf("请选择：\n");
		scanf("%d", &input);//用户输入
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
			printf("游戏退出\n");
			break;
		default:
			printf("输入错误，请重新输入：\n");
			break;

		}
} while (input);//用户输入0，循环结束，程序结束

	return 0;
}