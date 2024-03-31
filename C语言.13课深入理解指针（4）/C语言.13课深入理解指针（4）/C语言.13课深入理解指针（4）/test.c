#define  _CRT_SECURE_NO_WARNINGS	
#include <stdio.h>
#include <string.h>


//<1>回调函数
//int Add(int x, int y)
//{
//	return x + y;
//}
//int Sub(int x, int y)
//{
//	return x - y;
//}
//int Mul(int x, int y)
//{
//	return x * y;
//}
//int Div(int x, int y)
//{
//	return x / y;
//}
//void menu()
//{
//	printf("**************************************\n");
//	printf("***********1.Add********2.Sub*********\n");
//	printf("***********3.Mul********4.Div*********\n");
//	printf("***********0.exit*********************\n");
//	printf("**************************************\n");
//}
//void calc(int (*p)(int, int))//calc函数通过函数指针调用函数，是一个通过函数指针调用函数的函数，为回调函数
//{
//	int num = 0;
//	int a = 0;
//	int b = 0;
//	printf("请输入两个整数进行计算");
//	scanf("%d %d", &a, &b);
//	num = p(a, b);//p就是函数地址，Add也是函数地址，相等，不用*
//	//这里涉及到函数调用的使用
//	printf("计算的结果是：%d\n", num);
//}
//int main()
//{
//	menu();
//	int input = 0;
//	//会发现：case语句多处其实是重复的，可以对此进行简化
//			//简化方法：要使用一个函数时：写一个函数，简化重复的代码，实现重复的代码的功能，并通过传递的参数使用调用函数的地址，然后进行访问
//	do
//	{
//		printf("请选择要计算的方式：\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//			calc(Add);
//			break;
//		case 2:
//			calc(Sub);
//			break;
//		case 3:
//			calc(Mul);
//			break;
//		case 4:
//			calc(Div);
//			break;
//		case 0:
//			printf("计算结束\n");
//			break;
//		default:
//			printf("输入错误，请重新输入！\n");
//			break;
//		}
//	} while (input);
//
//	return 0;
//}



//<2>qsort快速排序

//写一个冒泡排序
	//把一个数组元素排成升序
//void bubble_sort(int arr[], int sz)
//{
//	//先完成排序中的趟数，每完成1趟，排好1个元素
//	int i = 0;
//	for (i = 0; i < sz - 1; i++)
//	{
//		//再完成排序中的两两比较
//		int j = 0;
//		for (j = 0; j < sz - 1 - i; j++)//每n个元素中只有n-1对元素进行比较，并且每完成一趟排序，就会排好一个元素，少一个不需要比较的元素，所以两两比较的对数还会随着趟数的增加而减少
//										//注：第一趟排序时还没有排好的元素
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int tmp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = tmp;//两两比较并交换
//			}
//		}
//	}
//}
//print_sort(int arr[], int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", arr[a]);
//	}
//}
//int main()
//{
//	//给一个要排序的数组
//	int arr[10] = { 7,8,9,5,6,4,2,3,1,0 };
//	//因为冒泡排序的原理是趟数和一趟中的两两比较，所以需要知道要排序的元素个数
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	bubble_sort(arr, sz);
//	print_sort(arr,sz);
//
//	return 0;
//}


//qsort快速排序
	//qsort是一个库函数，要包含头文件<stdlib.h>
//void qsort(	void* base,//指向的是数组第一个元素的地址 
//			size_t num, //指向的是数组的元素个数
//			size_t size,//指向的是数组元素的大小
//			int (*compar)(const void*, const void*));//函数指针，指向的是比较两个元素的函数，右边括号指向的是比较的两个元素的地址，左边int是比较函数的类型

//qsort实现整型数据的排序
		//实现元素排序的升序
#include <stdlib.h>

//print(int arr[], int sz)
//{
//	int a = 0;
//	for (a = 0; a < sz; a++)
//	{
//		printf("%d ", arr[a]);
//	}
//}
////int cmp_int(const void*p1,const void* p2)//数组中两个元素的地址（注：在qsort中传入了arr，也就是数组首元素的地址，还有元素大小，元素个数，所以才能访问数组中各个元素）
//											//用int，是为了接收return的返回值
////{
////	int i = 0;
////	if (*(int*)p1 > *(int*)p2)//强制类型转换，因为形参（指针）是void*类型，对应变量不能解引用，也不能+-整数运算，所以强制类型转换为int*型
////	{
////		return 1;//实现原理：返回 >0 则前元素在后元素之后
////						//：返回 == 0则前元素与后元素位置不变
////						//：返回 <0 则前元素在后元素之前
////	}
////	else
////	{
////		if(*(int*)p1 == *(int*)p2)
////		{
////			return 0;
////		}
////		else
////		{
////			return -1;
////		}
////	}
////}
//int cmp_int(const void* p1, const void* p2)
//{
//	//根据qsort实现前元素与后元素位置安排的原理，可以这样简化代码
//	return *(int*)p1 - *(int*)p2;//我要实现升序，我就要从小到大排序，如果时大的在前，就要返回 >0的数，把前面的元素换到后面去
//								//如果我用大的减去小的数，刚好能返回 >0的数，进行元素位置的换
// 
//								//如果要降序，则逻辑上取反，把p1与p2的位置调换，就可以实现降序
//								//因为p1减p2的差值如果变成p2减p1，差值就会由正变负，由负变正，原来从前往后减，正的差值才能交换，然后从后往前减，正的差值变负，就不能交换了
//								//因此语法上的return返回值就会取反，交换的实现就会刚好相反
//	
//}
//void test1()
//{
//	int arr[10] = { 9,8,7,6,5,4,3,2,1,0 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sz, sizeof(arr[0]), cmp_int);//qsort库函数可以实现一个数组元素的排序
//											//你只需要把数组的首元素的地址，元素个数，元素大小，以及实现两两比较的比较函数的地址写入就可以
//											//注：写入两两比较函数的地址以便访问这个函数
//											//然后创建两两比较的函数，类型 + 函数名 + 形参
//											//然后写出qsort两两比较函数的原理代码
//											//就可以完成排序
//	print(arr,sz);
//
//}
//int main()
//{
//	test1();
//
//	return 0;
//}
//总结：1，我要进行排序，要么是升序，要么是降序
	//2，用冒泡排序，要自己实现底层排序原理：趟数 + 两两比较；如果用C给的库函数qsort，qsort就帮你实现了趟数的原理和两两比较实现原理的简化
	//3，qsort实现原理：先把数组首元素地址，数组元素个数，数组单个元素大小，以及两两比较函数的地址写入qsort函数中
		//然后创建两两比较函数，把函数的形参写为指针，以存储待排序数组的元素的地址，函数类型是int
		//实现原理：在两两比较函数中，只要求return的返回值大小，返回值的大小决定了产生什么样的两元素的置换			
						//  返回 >0 则前元素在后元素之后
						//：返回 == 0则前元素与后元素位置不变
						//：返回 <0 则前元素在后元素之前
		//实现方式：1，if()语句专门指定判断，在什么样的情况下，进行什么样的两两置换
					//2，直接使用运算，比如-，产生的差值决定了进行什么样的两两置换


//qsort实现结构体的比较
//（1）首先要明白结构体成员的访问方式
//struct Stu
//{
//	char name[20];
//	int age;
//};
//print_s(struct Stu* ps)
//{
//	//printf("%s %d", (*ps).name, (*ps).age);//结构体指针也可以通过.来直接访问
//	printf("%s %d", ps->name, ps->age);//更快的方式是通过结构体指针->成员名来间接访问
//}
//int main()
//{
//	struct Stu s = { "zhangsan",18 };
//	//printf("%s %d", s.name, s.age);//结构体成员的直接访问：结构体变量.成员名
//	print_s(&s);
//}

//（2）明白结构体怎么比较大小，就是比较单个成员的大小
	//1，比较名字，就是字符串大小，字符串大小的比较不是通过长度，而是单个字符的ASCII码值，谁的字符的ASCII码值先大，它所在的字符串就更大
	//2，比较年龄，就是数字大小

//（1）比较名字
//struct Stu
//{
//	char name[20];
//	int age;
//};
//int cmp_Stu_by_name(const int* p1, const int* p2)
//{
//	return strcmp(((struct Stu*)p1)->name, ((struct Stu*)p2)->name);
//}
//void test2()
//{
//	struct Stu arr[3] = { {"zhangsan",20},{"lisi",35},{"wangwu",18} };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sz, sizeof(arr[0]), cmp_Stu_by_name);
//	//print_name(arr,sz);
//
//}
//void print_name(struct Stu arr[3],int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%s\n", arr[i].name);
//	}
//}
//int main()
//{
//	test2();
//	return 0;
//}

//比较年龄
//struct Stu
//{
//	char name[20];
//	int age;
//};
//int cmp_Stu_by_age(const int* p1, const int* p2)
//{
//	return ((struct Stu*) p1)->age - ((struct Stu*) p2)->age;
//}
//void test2()
//{
//	struct Stu arr[3] = { {"zhangsan",20},{"lisi",35},{"wangwu",18} };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//	qsort(arr, sz, sizeof(arr[0]), cmp_Stu_by_age);
//	print_age(arr, sz);
//
//}
//void print_age(struct Stu arr[3], int sz)
//{
//	int i = 0;
//	for (i = 0; i < sz; i++)
//	{
//		printf("%d\n", arr[i].age);
//	}
//}
//int main()
//{
//	test2();
//	return 0;
//}



//使用冒泡排序模拟实现qsort函数

int int_cmp(const void* p1, const void* p2)//比较也是要接收任意类型的数据元素
{
	//实现升序
	return (*(int*)p1) - (*(int*)p2);//用int*型返回整型的数据
}
//void Swap(char* p1, char* p2,size_t width)//接收实参的形参
//											//交换按照char最小的字节长度类型来
//{
//	int i = 0;
//	for (i = 0; i < width; i++)
//	{
//		char tmp = *p1;
//		//用char*进行交换，可以一个个字节交换，char*是最小交换的字节单位类型
//		*p1 = *p2;
//		*p2 = tmp;
//		p1++;
//		p2++;
//	}//for循环的意义在于不知道使用者会使用什么样的数据进行排序，于是在char类型一个字节进行交换的情况下，进行循环，多次进行一个个字节的交换，如果没有循环，就只能交换1个字节
	//而width意义在于对循环交换进行限制，在二进制位中：00 00 00 00是这样排序的，每两个数是一个字节，后面还有00...如果没有把数据的宽度传过来，并作为限制的条件，就会读取到别的数据的单个或多个字节，（00），可能会把其他本来不用排序的数据进行排序
	//而我之前写的交换函数没有循环和宽度限制，仍然能运行成功，是因为我给的待排序数据是一位数的，如果给出大于二位数的，交换就只会交换到前一个字节（就是00），后面3个字节不会进行交换

	void Swap(char* p1, char* p2, size_t width)//接收实参的形参
		//交换按照char最小的字节长度类型来
{
			char tmp = *p1;
			//用char*进行交换，可以一个个字节交换，char*是最小交换的字节单位类型
			*p1 = *p2;
			*p2 = tmp;

}
bubble_sort(void* base, size_t sz, size_t width, int(*cmp)(const void*, const void*))//接收实参的形参	，用指针来接收地址，所以要有*	
													//既然是模拟实现qsort，就要能接收任意类型的数据进行排序，所以接收数据首元素的地址的指针类型是void*，在两两比较函数中的数据元素也要是void*
													//int也是为了模拟实现qsort中两两比较函数的返回值
													//size_t是因为元素个数，以及宽度都是正的
													//width是为了在比较和交换时，要用到的
															//因为地址只是线，比较和交换的都是面，所以要用width来进行补充
{
	int i = 0;
	for (i = 0; i < sz - 1; i++)//趟数
	{
		int j = 0;
		for (j = 0; j < sz - 1 - i; j++)//对数
		{
			//两两比较
			if (cmp(((char*)base + j * width), ((char*)base + (j + 1) * width)) > 0)//这边是传实参，把元素地址传过去就可以		
																					//还要注意的是：const void*是不能直接运算的，要强制类型转换
																					//而转换为char*是因为为了后面的交换，如果是int*，要交换7个字节就不行，而char*的1个字节就可以交换
			{																		
				//如果符合if语句条件，就要交换
				Swap((char*)base + j*width, (char*)base + (j + 1) * width,width);//函数的调用，传实参
																			//比较和交换的对象是一样的
			}															
		}
	}
	

}															
void test3()
{
	int arr[10] = { 9,123,6,7,3,4,5,1,1,0 };
	int sz = sizeof(arr) / sizeof(arr[0]);
	bubble_sort(arr,sz,sizeof(arr[0]),int_cmp);//传递实参的函数调用，实参是数据首元素的地址，数据的个数，单个数据的大小，比较函数的地址，所以被调用函数的形参要有相应的类型
	int i = 0;
	for (i = 0; i < sz; i++)
	{
		printf("%d ", arr[i]);
	}
}

int main()
{
	test3();
	

	return 0;
}
//注意函数的调用和被调用关系
//bubble--趟数--对数
//比较
//交换
//测试--把test创建在main，再把bubble创建在test

//qsort只要两个函数：qsort和两两比较函数

//bubble模拟实现qsort要4个函数
//存实参函数bubble
//实现原理函数bubble
//两两比较函数
//交换函数