#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>

//<1>猜数字游戏实现
			//先打印菜单，说明游戏内容和规则
			//用户在菜单中进行选择，写出选择雏形，供用户操作
			//详细写出每个选择的具体内容
//void game()
//{
//	int r = rand() % 100 + 1;//根据初始化随机值产生的随机值，不可以加在while循环中，不然会在循环中更新随机值
//	int GUESS = 0;//用户猜的数字
//	printf("游戏开始，请猜数字");
//	while (1)
//	{
//		scanf("%d", &GUESS);
//		if (GUESS > r)
//		{
//			printf("猜大了哦\n");
//		}
//		else
//		{
//			if (GUESS < r)
//			{
//				printf("猜小了哦\n");
//			}
//			else
//			{
//				printf("恭喜你，猜对啦！\n");
//				break;//break是跳出while循环的，跟if，else没有关系（if，else语句也没有break）
//			}
//		}
//	}
//
//}
//
//
//int main()
//{
//	srand((unsigned int)time(NULL));//time是时间戳，意思是1970到现在的时间差，并以秒为单位表示的数字
//									//srand必须要求是无符号的整型
//									//srand是初始化随机数的，并用来调用rand
//									//srand是库函数，要求有头文件stdlib.h
//	int input = 0;
//	do
//	{
//		printf("******************************\n");
//		printf("**在1~100之间进行猜数字游戏***\n");
//		printf("******请输入0或1进行选择******\n");
//		printf("**********1.开始游戏**********\n");
//		printf("**********0.退出游戏**********\n");
//		printf("******************************\n");
//		printf("请选择：\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//			case 1:
//				game();
//				break;//break是跳出switch语句
//			case 0:
//				printf("游戏退出\n");
//				break;
//			default:
//				printf("输入错误，别乱来~~\n");
//				break;
//		}
//			
//	} while (input);
//		
//	return 0;
//}




//<2>在猜数字游戏中规定次数
void game()
{
	system("cls");//清屏（命令提示符中的）
	int r = rand() % 100 + 1;//根据初始化随机值产生的随机值，不可以加在while循环中，不然会在循环中更新随机值
	int GUESS = 0;//用户猜的数字
	printf("游戏开始，请猜数字");
	printf("注意：你只有10次机会！\n");
	int count = 10;
	while (count)
	{
		scanf("%d", &GUESS);
		if (GUESS > r)
		{
			printf("猜大了哦\n");
			count--;
			printf("你只剩%d个机会了\n", count);
		}
		else
		{
			if (GUESS < r)
			{
				printf("猜小了哦\n");
				count--;
				printf("你只剩%d个机会了\n", count);
			}
			else
			{
				printf("恭喜你，猜对啦！\n");
				break;//break是跳出while循环的，跟if，else没有关系（if，else语句也没有break）
			}
		}
		if (count == 0)
		{
			printf("很遗憾，你没有在规定的次数内成功猜对\n");
	}

	}

}


int main()
{
	srand((unsigned int)time(NULL));//time是时间戳，意思是1970到现在的时间差，并以秒为单位表示的数字
	//srand必须要求是无符号的整型
	//srand是初始化随机数的，并用来调用rand
	//srand是库函数，要求有头文件stdlib.h
	int input = 0;
	do
	{
		printf("******************************\n");
		printf("**在1~100之间进行猜数字游戏***\n");
		printf("******请输入0或1进行选择******\n");
		printf("**********1.开始游戏**********\n");
		printf("**********0.退出游戏**********\n");
		printf("******************************\n");
		printf("请选择：\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;//break是跳出switch语句
		case 0:
			printf("游戏退出\n");
			break;
		default:
			printf("输入错误，别乱来~~\n");
			break;
		}

	} while (input);

	return 0;
}



//<3>关机和猜数字的结合游戏
//void game()
//{
//	system("cls");//清屏（命令提示符中的）
//	int r = rand() % 100 + 1;//根据初始化随机值产生的随机值，不可以加在while循环中，不然会在循环中更新随机值
//	int GUESS = 0;//用户猜的数字
//	printf("游戏开始，请猜数字");
//	printf("注意：你只有5次机会！\n");
//	int count = 5;
//	while (count)
//	{
//		scanf("%d", &GUESS);
//		if (GUESS > r)
//		{
//			printf("猜大了哦\n");
//			count--;
//			printf("你只剩%d个机会了\n", count);
//		}
//		else
//		{
//			if (GUESS < r)
//			{
//				printf("猜小了哦\n");
//				count--;
//				printf("你只剩%d个机会了\n", count);
//			}
//			else
//			{
//				printf("恭喜你，猜对啦！\n");
//				break;//break是跳出while循环的，跟if，else没有关系（if，else语句也没有break）
//			}
//		}
//		if (count == 0)
//		{
//			printf("很遗憾，你没有在规定的次数内成功猜对\n");
//			system("shutdown -s -t 60");
//			printf("请输入密码，否则电脑将在60秒内关机：");
//			char ip[20] = { 0 };
//			scanf("%s", &ip);
//			if(strcmp(ip,"我是猪") == 0)
//			{
//				system("shutdown -a");
//			}
//		}
//
//	}
//
//}
//
//
//int main()
//{
//	srand((unsigned int)time(NULL));//time是时间戳，意思是1970到现在的时间差，并以秒为单位表示的数字
//	//srand必须要求是无符号的整型
//	//srand是初始化随机数的，并用来调用rand
//	//srand是库函数，要求有头文件stdlib.h
//	int input = 0;
//	do
//	{
//		printf("******************************\n");
//		printf("**在1~100之间进行猜数字游戏***\n");
//		printf("******请输入0或1进行选择******\n");
//		printf("**********1.开始游戏**********\n");
//		printf("**********0.退出游戏**********\n");
//		printf("******************************\n");
//		printf("请选择：\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			game();
//			break;//break是跳出switch语句
//		case 0:
//			printf("游戏退出\n");
//			break;
//		default:
//			printf("输入错误，别乱来~~\n");
//			break;
//		}
//
//	} while (input);
//
//	return 0;
//}