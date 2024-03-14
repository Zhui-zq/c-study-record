#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>



//<1>while循环
//int main()
//{
//	int a = 0;
//	int b = 0;
//	while (scanf("%d %d",&a,&b)!= EOF)//EOF相当于-1，只要返回的是EOF，表示读取错误或读取到文件结束
//	{								  //while循环可以重复执行括号中的指令
//		printf("%d", a / b);
//	}
//
//	return 0;
//}



//<2>switch语法
//int a = 4;
//
//int main()
//{
//	switch (a)//选取的数字是几，就会打开带有数字几的case，而不是跟据顺序来的
//	{
//	case 1:
//			printf("OK");
//			break;
//	case 3:
//		printf("VERY OK");
//		break;
//	case 2:
//		printf("VERY VERY OK");
//		break;
//	default://默认的，当选取的数字不在case范围内，则输出default内容
//		printf("OK?");
//		break;
//
//	}
//
//	return 0;
//}



//<3>前置++
//int main()
//{
//	int a = 10;
//	int b = ++a;//先++，后使用
//	printf("%d %d", a, b);
//
//	return 0;
//}



//<4>后置++
//int main()
//{
//	int a = 10;
//	int b = a++;//先使用（这里使用指赋值），后++
//	printf("%d %d", a, b);
//
//	return 0;
//}



//<5>前置--
//int main()
//{
//	int a = 10;
//	int b = --a;//先--，后使用
//	printf("%d %d", a, b);
//
//	return 0;
//}



//<6>后置--
//int main()
//{
//	int a = 10;
//	int b = a--;//先使用，后--
//	printf("%d %d", a, b);
//
//	return 0;
//}

//注：使用不一定是赋值
//int main()
//{
//	int a = 10;
//	printf("%d\n", a++);//先使用（这里的使用指的是打印），后++；这里先打印了a=10
//	printf("%d\n", a);//再+1，打印出a=11
//
//	return 0;
//}



//<7>正号+	负号-（都是单目操作符，非运算符号）
//int main()
//{
//	int a = -10;
//	printf("%d\n", a);
//	printf("%d\n", +a);//正号不能改变数字的符号，正号可以省略
//
//	return 0;
//}

//int main()
//{
//	int a = -10;
//	printf("%d\n", a);
//	printf("%d\n", -a);//负号可以改变符号正负
//
//	return 0;
//}



//<8>强制类型转换
//int main()
//{
//	3.14;//编译器默认小数为double类型
//	3.14f;//小数后面加上f，变成float类型
////	int a = 3.14;//double类型长度为8个字节，而int长度只有4个字节，把更大的数据放入更小的类型，可能丢失数据
//				 //并且两边类型不一致，会报警告
//	int a = (int)3.14;//(int)强制转换
//	printf("%d\n", a);
//	return 0;
//}



//<9>打印出hello world，hello与world在不同行
//int main()
//{
//	printf("hello\nworld");
//
//	return 0;
//}

//int main()
//{
//	printf("hello");
//	printf("\n");//打印了一个换行符
//	printf("world");
//
//	return 0;
//}



//<10>printf中的占位符的作用
//int main()
//{
//	printf("zhangsan says it's 9 o'clock\n");//直接打印出，代码死板
//	printf("%s says it's %d o'clock","zahngsan", 9);//打印中运用了占位符，更加灵活
//
//
//	return 0;
//}



//<11>size_t类型，用来表示sizeof的返回值类型，占位符为%zd
//int main()
//{
//	printf("%zd\n", sizeof(char));//不同的类型需要使用不同的占位符，sizeof的返回值类型在不同的系统中可能会有
//	//不同的类型，比如unsigned int，unsigned long等，所以这些统一起来用%zd表示
//
//
//	return 0;
//}



//<12>printf()允许限定打印的最小宽度
//int main()
//{
//	printf("%5d\n", 123);//%5d表示打印的数据至少是5位，不满5位，默认以右对齐，空格补足5位
//	printf("%5d\n", 1234567);//如果数据满5位，则正常打印相应位数
//	printf("%-5d\n", 123);//要以左对齐，则加-负号
//
//
//	return 0;
//}

//int main()
//{
//	printf("%f\n", 123.45);
//	printf("%12f\n", 123.45);//%f默认精确到6位小数，加上123.四位共10位，以右对齐，前面加上两个空格
//
//	return 0;
//}



//<13>printf()中打印出+正号
//int main()
//{
//	printf("%d\n", 12);
//	printf("%+d\n", 12);//%后加上正号就可以
//
//	return 0;
//}



//<14>限定打印的小数位数（精确到几位小数）
//int main()
//{
//	printf("%f\n", 123.45);
//	printf("%.2f\n", 123.45);//%后加上.2，表示精确到小数点后2位
//	printf("%.1f\n", 123.45);//%后加上.1，表示精确到小数点后1位，注意有四舍五入
//
//	return 0;
//}



//<15>限定允许打印的最小宽度和限定打印的最小小数位数可以结合使用
//int main()
//{
//	printf("%f\n", 123.45);
//	printf("%.2f\n", 123.45);
//	printf("%12.2f\n", 123.45);//这里就是最小宽度和最小小数位数的结合使用
//	//打印出来的数据位数至少是12位，并且精确到2位小数
//	return 0;
//}



//<16>限定打印的最小宽度和最小小数位数可以以传参的方式进行限定
//int main()
//{
//	printf("%*.*f\n",12,2, 123.45);//12传到前面的*号，2传到后面的*号，并对后面的123.45进行限定
//	return 0;
//}



//<17>指定打印数据的位数
//int main()
//{
//	printf("%s\n", "abcdef");
//	printf("%.4s\n", "abcdef");//在打印字符串时，%后加上.4，只取从左往右的前4位
//
//	return 0;
//
//}



//<18>scanf()的用法
//int main()
//{
//	int score = 0;
//	printf("请输入成绩：");
//	scanf("%d", &score);//&取地址符号
//	printf("成绩是%d\n",score);
//
//	return 0;
//}



//<19>怎么让用户明白你输入的是123，还是1 2 3
//int main()
//{
//	printf("%d\n", 123);
//	printf("%d %d %d\n", 1,2,3);//输入多个占位符来表示1 2 3，占位符可以是整型，也可以是字符
//	printf("%c %c %c",'1','2','3');//字符类型
//
//	return 0;
//}



//<20>scanf()一次性可以输入多个变量
//int main()
//{
//	int a = 0;
//	int b = 0;
//	float c = 0;
//	float d = 0;
//	scanf("%d%d%f%f",&a,&b,&c,&d);//一次性输入4个变量，占位符之间可以用空格空开，也可以不用空格空开
//	printf("a = %d\n", a);		  // 但是在实际输入中，要用空白字符空开
//	printf("b = %d\n", b);
//	printf("c = %f\n", c);
//	printf("d = %f\n", d);//注：在输入的时候，scanf()会自动过滤空白字符，比如空格，制表符，换行等
//						  //但需要在输入的时候，在不同的数之间用空白字符隔开，否则不能进行解读
//	return 0;
//}



//<21>scanf()处理用户输入的原理：
//int main()
//{
//	int x = 0;
//	float y = 0;//用户输入：-13.45e12# 0		//原理1：scanf()会自动过滤空白字符
//	scanf("%d\n", &x);//原理2：scanf()按照占位符对输入进行解读，这里是整型，只读到-13
//	printf("%d\n", x);
//	scanf("%f\n", &y);//原理3：从上一次遗留的第一个字符开始解读，直到读完内存，或遇到不合适的第一个字符为止
//	printf("%f\n", y);//注：计算机在遇到科学计算法时不够精确，会有偏差
//
//	return 0;
//}



//<22>scanf()的返回值
//int main()
//{
//	int a = 0;
//	int b = 0;
//	float f = 0.0f;
//	int c = scanf("%d%d%f", &a, &b, &f);//这里创建一个变量，求scanf()的返回值
//	printf("c = %d\n", c);//scanf()的返回值：成功读取的变量个数。如果没有读取任何项，或者读取错误，则返回0
//	//注：3次ctrl+z（要换行）可以提前结束输入
//	//注：在成功读取到任何数据之前，读取错误（比如直接3次ctrl+z（要换行））或读取到文件结尾，
//	//返回值为EOF（-1）：end of file
//	printf("a = %d\n", a);
//	printf("b = %d\n", b);
//	printf("f = %f\n", f);
//
//	return 0;
//}



//<23>scanf()中%c不会忽略空白字符（因为空白字符也是字符，也可以通过%c打印出来）
//int main()
//{
//	char c1 = 0;
//	char c2 = 0;
//	char c3 = 0;
//	scanf("%c%c%c", &c1, &c2, &c3);//如果我输入一个空格加上bnm，则只会取到空格和bn前三个字符
//	printf("c1 = %c\n", c1);
//	printf("c2 = %c\n", c2);
//	printf("c3 = %c\n", c3);
//
//
//	return 0;
//}



//<24>%c强制跳过空格
//int main()
//{
//	char c1 = 0;
//	char c2 = 0;
//	char c3 = 0;
//	scanf(" %c %c %c", &c1, &c2, &c3);//如果我输入一个空格加上bnm，则只会取到空格和bn前三个字符
//	//但如果我在%c%c%c最前%号加上一个空格，表示跳过该字符前的零个或多个空白字符
//	//在对应字符的占位符%号前加一个空格，就会跳过对应字符前的零个或多个空白字符
//	//注：一个空格就够
//	printf("c1 = %c\n", c1);
//	printf("c2 = %c\n", c2);
//	printf("c3 = %c\n", c3);
//
//	return 0;
//}



//<25>scanf()中的%s输入规则
//int main()
//{
//	int arr[20] = { 0 };
//	scanf("%s", arr);//规则：从第一个非空白字符开始读取，遇到空白字符读取结束
//  //这里没有&符号，因为arr本身就是取地址
//	printf("%s", arr);//这样不利于读取并打印多个字符串
//
//	return 0;
//}



//<26>scanf()中的%s怎么读取并打印多个字符串
//int main()
//{
//	char arr1[20] = { 0 };
//	char arr2[20] = { 0 };
//	char arr3[20] = { 0 };
//	scanf("%s%s%s", arr1, arr2, arr3);//根据scanf()中%s读取打印规则，通过多个%s进行多个字符串的读取和打印
//	printf("%s %s %s", arr1, arr2, arr3);
//	//注：scanf()遇到%s，会在字符串末尾储藏\0，\0的个数取决于数组剩下的位数
//	return 0;
//}



//<27>怎么限制scanf()中字符串的读取长度（怎么将scanf()中字符串的读取与数组的长度匹配）
//int main()
//{
//	char arr[5] = { 0 };//scanf()函数不会对输入和读取进行大小限制，也是不安全的一点
//	//scanf("%s", arr);//如果输入5个字符，就会有错误；因为数组长度只有5，只能装5个字符，且\0又是一个字符
//	scanf("%4s", arr);//这时在占位符中%后面输入数字，就会限制scanf()相应的读取大小
//  //从前往后读取相应的数位大小
//	printf("%s", arr);
//
//	return 0;
//}



//<28>赋值忽略符
//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d-%d-%d", &year, &month, &day);//scanf()中%d-%d-%d这样的格式指定了用户也要输入这样的格式
//	//不然会出现错误，但用户不懂，造成的体验差
//	printf("%d-%d-%d", year, month, day);
//
//
//	return 0;
//}

//（1）解决方案1
//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d%d%d", &year, &month, &day);//把-去掉，用户就不用输入了
//	//scanf()中%d-%d-%d这样的格式指定了用户也要输入这样的格式
//	//不然会出现错误，但用户不懂，造成的体验差
//	printf("%d-%d-%d", year, month, day);
//
//	return 0;
//}

//解决方案2（赋值忽略符）
//int main()
//{
//	int year = 0;
//	int month = 0;
//	int day = 0;
//	scanf("%d%*c%d%*c%d", &year, &month, &day);//在与-格式对应的位置写入相应的占位符，并在占位符的%后加*
//	//scanf()中%d-%d-%d这样的格式指定了用户也要输入这样的格式
//	//不然会出现错误，但用户不懂，造成的体验差
//	printf("%d-%d-%d", year, month, day);
//
//	return 0;
//}


