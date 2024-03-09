#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>


//<1>第一个C语言程序
//int main()
//{
//
//	printf("hello C\n");
//	return 0;
//}



//<2>main函数的多种表示方法
//int main()//int表示：main函数要求返回一个整数类型的值
//{
//
//	return 0;//0为整数，表示返回一个整数类型的值
//}
//
//void main()//无返回值的函数
//{
//
//}
//
//void main(void)//无返回值的函数，main函数不接受任何参数
//{
//
//}
//
//int main(void)//要求返回一个整数类型的值，但不接受任何参数
//{
//
//	return 0;
//}
//
//main()//与int main函数一样，只是int省略了，但是不合格的写法，别人阅读代码有困难
//{
//	return 0;
//}
//
//int main(int argc, char* argv[], char* envp[])//需要使用main函数参数的时候才这样写，每个参数都有特殊的意义
//{
//	return 0;
//}



//<3>使用printf函数打印字符，字符串，小数和整数
//int main()
//{
//
//	printf("%c\n", 'X');//%c表示字符的打印，字符用单引号引起
//	printf("%s\n", "XXXX");//%s表示字符串的打印，字符串用双引号引起
//	printf("%f\n",3.14 );//%f表示小数的打印
//	printf("%d\n", 100);//%d表示整型的打印
//						//\n表示换行
//	return 0;
//}



//<4>创建标识符（变量）
//int main()
//{
//	
//	int num = 100;//创建的标识符不能与关键字重复,这里不能使用enum来命名
//	int abc = 100;
//	printf("%d\n", num);
//	printf("%d\n", abc);
//}



//<5>已知a的ASCII码值为97,通过编码值与字符的关系，打印出a和97
//int main()
//{
//	printf("%c\n", 97);//打印的对象在占位符后，但由于占位符的变化，打印的对象也发生变化，为编码对应的字符，或
//	printf("%d\n", 'a');//字符对应的编码
//	return 0;
//}



//<6>打印出ASCII码表中的可打印字符
//int main()
//{
//	int i = 0;
//	for (i = 32; i <= 127; i++)//如果这里括号后加分号，for循环不能进去
//	{
//		printf("%c ", i);//%c后空一格，打印出来的每个字符间都空一格
//	}
//
//	return 0;
//}



//<7>打印字符串的两种方式:打印出字符串abcdef
//int main()
//{
//	printf("abcdef\n");
//	printf("%s\n","abcdef");
//
//	return 0;
//}



//举例说明\0是字符串的结束标志
//int main()
//{
//	char arr1[] = "abcdef";//字符串后自带\0
//	char arr2[] = "abc\0def";
//	char arr3[] = { 'a','b','c','d','e','f' };//arr3由多个字符组成，非字符串，无\0作为结束标志
//	printf("%s\n", arr1);					  //仍然会继续读取内存，直到读取到\0
//	printf("%s\n", arr2);
//	printf("%s\n", arr3);
//	printf("%zd\n", strlen(arr1));//strlen为计算字符长度的库函数，需要添加头文件#include <string.h>
//	printf("%zd\n", strlen(arr2));
//	printf("%zd\n", strlen(arr3));
//
//	return 0;
//}



//<8>表示出转义字符的功能
//(1)\n	换行
//int main()
//{
//	printf("%s\n", "abcndef");
//	printf("%s\n", "abc\ndef");
//	return 0;
//}

//(2)\'	打印出字符单引号
//int main()
//{
//	printf("%c\n", '\'');
//	return 0;
//}

//(3)\"	字符串的打印方式打印出双引号
//int main()
//{
//	printf("%s\n","\"");
//	return 0;
//}

//(4)\\	打印出文件路径c:\test\test.c
//int main()
//{
//	printf("%s\n", "c:\\test\\test.c");
//	return 0;
//}

//(5)\a	警报
//int main()
//{
//	printf("\a");
//	return 0;
//}

//(6)\b	退格键
//int main()
//{
//	printf("abcdef\n");
//	printf("a\bcdef\n");//\b不删除字符，但可能会覆盖字符（本质是向前退一格光标，在打印下一个字符时，从光标处开
//					    //始打印字符，就会覆盖光标后的字符）
//	return 0;
//}

//(7)\t	制表符(光标移到下一个水平制表位)
//int main()
//{
//	printf("a\tbc\tdef");
//	return 0;
//}

//(8)\ddd	(d表示八数字，可以有1~3个数字)八进制表现形式
//int main()
//{
//	printf("%c\n", '\132');//八进制是以转义字符的形式来表示的，要用引号引起，而十进制不是，无需引号引起
//	printf("%s\n", "\132");//字符既可以单引号引起，也可以双引号引起，取决于使用什么占位符，字符串只能用双引号
//						   //因为只能用占位符%s来打印
//	return 0;
//}

//(9)\xdd	(dd表示两个十六进制数字)十六进制表现形式
//int main()
//{
//	printf("%c\n", '\x61');
//	return 0;
//}



//<9>语句分类
//(1)空语句
//int main()
//{
//	;//空语句(一个分号就是一个空语句，一般出现在需要一个语句，但这个语句不需要做任何事)
//	return 0;
//}

//(2)表达式语句
//int main()
//{
//	int a = 3;
//	int b = 7;
//	b = a + 5;//表达式语句（表达式后边加上分号）
//	printf("%d\n", b);
//
//	return 0;
//}

//(3)函数调用语句
//int Add(int x, int y)
//{
//	return x+y;
//}
//
//int main()
//{
//	int num = Add(2, 3);//函数调用语句，从上面的Add函数中调用的
//	printf("%d\n", Add);//函数调用语句，从库函数中调用的
//
//	return 0;
//}

//(4)复合语句
//int Add(int x, int y)
//{
//	return x+y;
//}					//一个复合语句，一对大括号中的代码块就构成一个复合语句
//
//int main()
//{
//	int num = Add(2, 3);
//	printf("%d\n", Add);
//
//	return 0;
//}					//一个复合语句

//(5)控制语句
//	 C语言通过9种控制语句来实现它的三种结构（顺序，选择，循环结构）



//<10>举例说明注释会被替换一个空格
//int main()
//{
//	int a = 10;//int与a之间需要空格隔开
//	int/*注释*/b = 10;//int与b之间也需要空格隔开，但这里没用空格，而是用了注释来替换空格隔开
//
//	return 0;
//}
//注:注释在双引号下不起注释作用，会成为字符串中的一部分