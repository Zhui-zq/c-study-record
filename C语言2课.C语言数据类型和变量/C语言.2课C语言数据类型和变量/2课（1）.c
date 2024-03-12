#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>



//<1>举例说明布尔类型判断真假的功能
//int main()
//{
//	_Bool flag = true;//也可以输入false，表示flag为假
//	if (flag)		  //_Bool也可以写成bool表示布尔类型
//		printf("YES");
//	else
//		printf("NO");
//	return 0;
//}



//<2>打印出各种数据类型的长度
//int main()
//{
//	printf("%zd\n", sizeof(char));
//	printf("%zd\n", sizeof(short));
//	printf("%zd\n", sizeof(int));
//	printf("%zd\n", sizeof(long));//C语言中规定：sizeof(long) >= sizeof(int)
//	printf("%zd\n", sizeof(long long));
//	printf("%zd\n", sizeof(float));
//	printf("%zd\n", sizeof(double));
//	printf("%zd\n", sizeof(long double));
//	printf("%zd\n", sizeof(_Bool));
//
//	return 0;
//}



//<3>sizeof的操作数可以是类型，也可以是表达式
//int main()
//{
//	int a = 10;
//	printf("%zd\n", sizeof(int));//操作数为类型时，必须加括号
//	printf("%zd\n", sizeof(a));
//	printf("%zd\n", sizeof a);//操作数为表达式时，可加可不加括号
//
//	return 0;
//}



//<4>sizeof的操作数为表达式时，不会参与真实运算
//int main()
//{
//	int a = 10;
//	int b = 10;
//	printf("%zd\n", b = a + 1);
//	printf("%zd\n", b);//b=11,说明进行了运算，说明printf中的2表达式会参与运算
//
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	int b = 10;
//	printf("%zd\n", sizeof(b = a + 1));//本来printf中的表达式会参与运算，加了sizeof就不会了
//	printf("%zd\n",b);				   //说明sizeof中的表达式不参与真实运算
//
//	return 0;
//}



//<5>存放适当的数据，要用适当的类型
//int main()
//{
//	short a = 50000;
//	int b = 50000;
//	printf("%d\n", a);//short能打印的最大长度为32767，存放不了50000
//	printf("%d\n", b);//int能打印的最大长度远远大于50000，所以能存放
//
//	return 0;
//}



//<6>整数变量声明为unsigned的好处：同样长度的内存能够表示的最大整数值增大了一倍
//int main()
//{
//	short a = 50000;
//	unsigned short b = 50000;
//	printf("%d\n", b);
//	printf("%d\n", a);
//
//	return 0;
//}



//<7>无符号整型的打印
//int main()
//{
//	unsigned short a = 10;
//	unsigned int b = 100;
//	unsigned long c = 1000;
//	unsigned long long d = 10000;
//	printf("%hu\n", a);
//	printf("%u\n", b);
//	printf("%lu\n", c);
//	printf("%llu\n", d);
//
//
//	return 0;
//}



//<8>查看数据类型的取值范围
#include <limits.h>

//int main()
//{
//	printf("%d\n", SHRT_MAX);
//	return 0;
// 
//}



//<9>全局变量作用于整个项目，局部变量作用于最大的大括号内
//int a = 10;
//
//int main()
//{
//	int b = 100;
//	{
//		int c = 1000;
//		printf("%d\n",c);
//	}
//	printf("%d\n",b);
//
//	return 0;
//}



//<11>全局变量与局部变量冲突的时候，局部变量优先
//int a = 10;
//
//int main()
//{
//	int a = 100;
//	printf("%d\n", a);
//
//	return 0;
//}



//<12>C语言的加法可以直接用数字计算，不一定要赋值变量进行计算(除法同理)
//int main()
//{
//	//比如计算25+30
//	printf("%d\n", 25 + 30);
//	int a = 25;
//	int b = 30;
//	int num = a + b;
//	printf("%d\n", num);
//	return 0;
//}



//<13>除法
//int main()
//{
//	printf("%d\n", 5 / 2);//整数除法
//	printf("%lf\n", 5.0 / 2);//小数除法
//	printf("%lf\n", 5 / 2.0);//%f和%lf打印的时候，小数点后默认打印6位
//	printf("%lf\n", 5.0 / 2.0);
//	printf("%.1lf\n", 5.0 / 2);//小数除法，保留一位小数
//
//	return 0;
//}



//<14>取模
//int main()
//{
//	printf("%d\n", 5 / 2);//只打印商
//	printf("%d\n", 5 % 2);//只打印余数
//
//	return 0;
//}



//<15>当取模的操作数中带有负号，余数的正负由前面的操作数正负决定
//int main()
//{
//	printf("%d\n", -5 % 2);
//	printf("%d\n", 5 % -2);
//	printf("%d\n", -5 % -2);
//
//	return 0;
//}



//<16>区分初始化与赋值
//int main()
//{
//	int a = 10;//初始化
//	a = 100;//赋值	注：第二次打出int a = 100;时不算赋值，而是重复定义（创建）变量
//	printf("%d\n", a);
//	return 0;
//}



//<17>连续赋值
//int main()
//{
//	int a = 10;
//	int b = 100;
//	int c = 1000;
//	c = b = a + 10000;//连续赋值，从右往左赋值
//	printf("%d\n", b);
//	printf("%d\n", c);
//
//	return 0;
//}



//<18>复合赋值
//int main()
//{
//	int a = 10;
////	a = a + 100;
//	a += 100;//相当于a加上100等于他自己，+=就是复合赋值符
//	printf("%d\n", a);
//
//	int b = 10;
////  b = b - 100;
//	b -= 100;//同理，相当于b加上100等于它自己，-=就是复合赋值符
//	printf("%d\n", b);
//
//	return 0;
//}