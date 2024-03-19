#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>



void game()
{
	system("cls");
	int r = rand() % 100 + 1;
	int GUESS = 0;

	
		char arr1[] = "游戏开始，请猜数字";
		char arr2[] = "                 ";
		int left = 0;
		int right = strlen(arr2) - 1;

		while (left <= right)
		{
			arr2[left] = arr1[left];
			arr2[right] = arr1[right];
			printf("%s\n", arr2);
			Sleep(30);
			system("cls");
			left++;
			right--;

		}
		printf("%s\n", arr1);

	printf("注意：你只有8次机会！\n");
	int count = 8;
	while (count)
	{
		scanf("%d", &GUESS);
		if (GUESS > r)
		{
			printf("猜大了哦\n");
			count--;
			printf("你只剩%d个机会了\n\n", count);
			if (count == 4)
			{
				printf("有点水了哈\n\n");
			}
		}
		else
		{
			if (GUESS < r)
			{
				printf("猜小了哦\n");
				count--;
				printf("你只剩%d个机会了\n\n", count);
				if (count == 4)
				{
					printf("有点水了哈\n\n\n");
				}
			}
			else
			{
				char arr3[] = "恭喜你，猜对啦！";
				char arr4[] = "              ";
				int lef = 0;
				int righ = strlen(arr4) - 1;

				while (lef <= righ)
				{
					arr4[lef] = arr3[lef];
					arr4[righ] = arr3[righ];
					printf("%s\n", arr4);
					Sleep(50);
					system("cls");
					lef++;
					righ--;

				}
				printf("%s\n", arr3);
				printf("真棒！花了%d次机会就猜中了！！！\n", 8 - count);


				char arr5[] = "******************************";
				char arr6[] = "                              ";
				int le = 0;
				int rig = strlen(arr6) - 1;

				while (le <= rig)
				{
					arr6[le] = arr5[le];
					arr6[rig] = arr5[rig];
					printf("%s\n", arr6);
					Sleep(200);

					le++;
					rig--;

				}
				printf("%s\n", arr5);


				char arr1[] = "请选择继续或退出游戏";
				char arr2[] = "                    ";
				int left = 0;
				int right = strlen(arr2) - 1;

				while (left <= right)
				{
					arr2[left] = arr1[left];
					arr2[right] = arr1[right];
					printf("%s\n\n\n", arr2);
					Sleep(50);
					system("cls");
					left++;
					right--;

				}
				printf("%s\n", arr1);
				break;
			}
		}
		if (count == 0)
		{
			char arr5[] = "很遗憾，你没有在规定的次数内成功猜对";
			char arr6[] = "                              ";
			int le = 0;
			int rig = strlen(arr6) - 1;

			while (le <= rig)
			{
				arr6[le] = arr5[le];
				arr6[rig] = arr5[rig];
				printf("%s\n\n", arr6);
				Sleep(50);
				system("cls");
				le++;
				rig--;

			}
			printf("%s\n", arr5);


			char arr9[] = "******************************";
			char arr10[] = "                              ";
			int a = 0;
			int b = strlen(arr10) - 1;

			while (a <= b)
			{
				arr10[a] = arr9[a];
				arr10[b] = arr9[b];
				printf("%s\n", arr10);
				Sleep(200);

				a++;
				b--;

			}
			printf("%s\n", arr9);



			char arr3[] = "先练习两年半再来吧！！！";
			char arr4[] = "                     ";
			int lef = 0;
			int righ = strlen(arr4) - 1;

			while (lef <= righ)
			{
				arr4[lef] = arr3[lef];
				arr4[righ] = arr3[righ];
				printf("%s\n\n", arr4);
				Sleep(50);
				system("cls");
				lef++;
				righ--;

			}
			printf("%s\n", arr3);


			char arr7[] = "******************************";
			char arr8[] = "                              ";
			int l = 0;
			int ri = strlen(arr8) - 1;

			while (l <= ri)
			{
				arr8[l] = arr7[le];
				arr8[ri] = arr7[ri];
				printf("%s\n", arr8);
				Sleep(200);

				l++;
				ri--;

			}
			printf("%s\n", arr7);



			char arr1[] = "请选择继续或退出游戏";
			char arr2[] = "                    ";
			int left = 0;
			int right = strlen(arr2) - 1;

			while (left <= right)
			{
				arr2[left] = arr1[left];
				arr2[right] = arr1[right];
				printf("%s\n\n\n", arr2);
				Sleep(50);
				system("cls");
				left++;
				right--;

			}
			printf("%s\n", arr1);
		}

	}

}


int main()
{
	srand((unsigned int)time(NULL));
	
	int input = 0;
	do
	{
		char arr1[] = "******************************";
		char arr2[] = "                              ";
		int left = 0;
		int right = strlen(arr2) - 1;

		while (left <= right)
		{
			arr2[left] = arr1[left];
			arr2[right] = arr1[right];
			printf("%s\n", arr2);
			Sleep(200);
			
			left++;
			right--;

		}
		printf("%s\n", arr1);



		char arr3[] = "**在1~100之间进行猜数字游戏***";
		char arr4[] = "                              ";
		int lef = 0;
		int righ = strlen(arr4) - 1;

		while (lef <= righ)
		{
			arr4[lef] = arr3[lef];
			arr4[righ] = arr3[righ];
			printf("%s\n", arr4);
			Sleep(30);
			system("cls");
			lef++;
			righ--;

		}
		printf("%s\n", arr3);



		printf("******请输入0或1进行选择******\n");
		printf("**********1.开始游戏**********\n");
		printf("**********0.退出游戏**********\n");
		printf("******************************\n");
		printf("请选择：\n\n\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
			game();
			break;
		case 0:
		{
			char arr1[] = "******************************";
			char arr2[] = "                              ";
			int left = 0;
			int right = strlen(arr2) - 1;

			while (left <= right)
			{
				arr2[left] = arr1[left];
				arr2[right] = arr1[right];
				printf("%s\n", arr2);
				Sleep(150);

				left++;
				right--;

			}
			printf("%s\n\n\n\n", arr1);
		}
			printf("游戏退出\n");
			break;
		default:
			printf("输入错误，别乱来~~\n\n\n");
			break;
		}

	} while (input);

	return 0;
}











//
//
//int main()
//{
//	char arr1[] = "恭喜你，猜对啦！";
//	char arr2[] = "              ";
//	int left = 0;
//	int right = strlen(arr2) - 1;
//
//	while (left <= right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(150);
//		system("cls");
//		left++;
//		right--;
//
//	}
//	printf("%s\n", arr1);
//	return 0;
//}


//











//int main()
//{
//	char arr1[] = "游戏要开始了，你准备好了吗！";
//	char arr2[] = "                          ";
//	int left = 0;
//	int right = strlen(arr2)-1;
//								
//	while (left <= right)
//	{
//		arr2[left] = arr1[left];
//		arr2[right] = arr1[right];
//		printf("%s\n", arr2);
//		Sleep(150);
//		system("cls");
//		left++;
//		right--;
//
//	}
//	printf("%s\n", arr1);
//	return 0;
//}