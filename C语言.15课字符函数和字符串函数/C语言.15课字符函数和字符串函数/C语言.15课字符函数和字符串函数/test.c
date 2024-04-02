#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>



//<1>字符分类函数
		//顾名思义：就是将字符进行分类的函数
//是库函数就要包含相应的头文件
#include <ctype.h>
//比如判断小写字符的函数：
//int main()
//{
//	int ret = islower('a');//islower表示是否是小写的意思，这个函数是可以用来判断括号内部的字符是否是小写字符，只要不是小写字符，就会返回0，表示假
//							//是小写，就会返回非0，表示真
//	printf("%d", ret);
//
//	return 0;
//}

//再比如判断是否为空白字符的函数
//int main()
//{
//	int ret = isspace(' ');//同理：如果函数括号内部的字符只要不是空白字符，就会返回0，表示假，否则返回非0，表示真
//	printf("%d", ret);
//
//	return 0;
//}


//用字符转换函数写一个将字符小写转换成大写的程序
//int main()
//{
//	char arr[] = "I am a student!";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		if (arr[i] >= 'a' && arr[i] <= 'z')
//		{
//			arr[i] -= 32;
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}

//如果学了字符分类函数的判断小写函数，就可以简化代码
//int main()
//{
//	char arr[] = "I am a student!";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		//if (arr[i] >= 'a' && arr[i] <= 'z')//判断数组中字符是否为小写，用ASCII码值对应的字符顺序来判断
//		if(islower(arr[i]))//直接用库函数来判断是否为小写，是小写，才返回非0，真，才会进入if语句
//		{
//			arr[i] -= 32;//小写字符对应的大写字符的ASCII码值差值为32（小写字符的码值更大）
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}	



//<2>字符转换函数
//int main()
//{
//	//toupper，tolower都是库函数，直接使用即可
//	printf("%c\n", toupper('a'));
//	printf("%c\n", toupper('B'));//toupper函数就是转大写，不论输入大小写，都会返回大写
//	printf("%c\n", tolower('A'));
//	printf("%c\n", tolower('b'));//tolower函数就是转小写，不论输入大小写，都会返回小写
//
//
//	return 0;
//}

//那么上面的大小写转换程序就可以用字符转换函数来简化
//int main()
//{
//	char arr[] = "I am a student!";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		if (arr[i] >= 'a' && arr[i] <= 'z')
//		{
//			arr[i] = toupper(arr[i]);
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}

//或者是大写转小写
//int main()
//{
//	char arr[] = "I am a student!";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		if (arr[i] >= 'A' && arr[i] <= 'Z')
//		{
//			arr[i] = tolower(arr[i]);
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}

//那么就可以使字符类型函数和字符转换函数配合起来使用
// 小写转大写
//int main()
//{
//	char arr[] = "I am a student!";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		if (islower(arr[i]))
//		{
//			arr[i] = toupper(arr[i]);
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}

//大写转小写
//int main()
//{
//	char arr[] = "I am a student!";
//	int i = 0;
//	while (arr[i] != '\0')
//	{
//		if (isupper(arr[i]))//注：没有isupper这个字符类型函数进行判断，也是可以把大写转换为小写的，但是是一个个转换
//								//如果加上这个判断，代码效率会更高，因为不用一个个判断，而是挑选判断
//		{
//			arr[i] = tolower(arr[i]);
//		}
//		i++;
//	}
//	printf("%s", arr);
//
//	return 0;
//}



//<3>strlen函数的返回值类型是size_t，是无符号整型

//strlen函数返回类型为什么是size_t，因为strlen是专门用来计算字符串长度的，长度是没有负数的

#include <string.h>
//int main()
//{
//	if (strlen("abc") - strlen("abcdef")>0)//3 - 6是小于0的，应该输出<=，但是却输出>，因为strlen的返回类型是size_t，是无符号类型，可能将这边计算的负数变成正数
//											//从而影响输出结果
//	{
//		printf(">\n");
//	}
//	else
//	{
//		printf("<=");
//	}
//
//
//	return 0;
//}

//当然可以强制力转换成有符号类型，进行正确结果的输出
//int main()
//{
//	if ((int)strlen("abc") - (int)strlen("abcdef")>0)//强制力转换为int有符号类型
//	{
//		printf(">\n");
//	}
//	else
//	{
//		printf("<=");
//	}
//
//
//	return 0;
//}

//strlen的模拟实现，实现strlen求字符串的长度的原理程序
//计数器版本、
//size_t my_strlen(char* p1)
//{
//	int count = 0;
//	while (*p1 != '\0')//if语句是只有符合括号中的条件，就能执行一次if中的语句
//						//而while是只有符合括号中的条件，就能循环执行while中的语句，所以while是if的进化版本
//	{
//		count++;
//		p1++;
//	}
//	return count;
//}
//int main()
//{
//	char arr[] = "abcdef";
//	size_t ret = my_strlen(arr);
//	printf("%zd\n", ret);
//
//	return 0;
//}

//如果strlen模拟实现中要求不能创建计数器，即count，该怎么实现计数呢
	//不创建临时变量，求字符串的长度 -- 用递归
//size_t my_strlen(char* p1)
//{
//	if (*p1 == '\0')//如果第一个字符等于\0，就返回0，因为条件符合，那么字符串长度为0
//	{
//		return 0;
//	}
//	else
//	{
//		return 1 + my_strlen(p1++);//把首字符地址+1也就是第二个字符地址传过去，用char* p1接收并继续计算
//									//继续递，直到\0，就用return归
//	}
//}
//int main()
//{
//	char arr[] = "abcdef";
//	size_t ret = my_strlen(arr);
//	printf("%zd\n", ret);
//
//	return 0;
//}



//<4>strcpy -- str就是string字符串的意思，cpy就是copy拷贝的意思
	//strcpy就是实现字符串拷贝的意思
	//strcpy要包含头文件<string.h>
#include <string.h>
//int main()
//{
//	char arr1[] = "abc\0def";
//	char arr2[20] = { 0 };
//	strcpy(arr2, arr1);//strcpy内部存放两个地址，然后strcpy会把后面地址的字符串拷贝到前面地址中
//	printf("%s\n", arr2);
//
//	return 0;
//}
//strcpy注意事项：
		//1，源字符串必须带有\0，必须有字符串的结束标志，拷贝会以源字符串的\0为结束标志，停止拷贝
		//2，strcpy会将源字符串的\0拷贝到目标空间中
		//3，目标空间必须足够大
		//4，目标空间必须可修改
//比如：
//int main()
//{
//	char arr1[] = "abc\0def";
//	char* p1 = "xxxxxxxxxx";//指针空间中的是常量字符串，不能修改
//	strcpy(p1, arr1);//拷贝会发生错误，因为目标空间p1不能修改
//	printf("%s\n", p1);
//
//	return 0;
//}


//strcpy的模拟实现
//void my_strcpy(char* p2, char* p1)
//{
//	while (*p1 != '\0')//拷贝的是\0之前的字符，遇到\0循环停止，拷贝也就停止了，\0就没有拷贝上
//	{					//strcpy也要拷贝\0
//		*p2 = *p1;
//		p1++;
//		p2++;
//	}
//	//这时候，源字符串和目标空间的地址都+到了\0处
//	*p2 = *p1;//所以直接再进行一次字符拷贝就可以拷贝\0
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[20] = "xxxxxxxxxx";
//	//把arr1的源字符串拷贝到arr2目标空间中
//	my_strcpy(arr2, arr1);
//	printf("%s\n", arr2);
//
//
//	return 0;
//}

//代码优化
#include <assert.h>
//void my_strcpy(char* p2, const char* p1)//既然要把源字符串拷贝到目标空间中，那么源字符串就不用改变，为以防万一，就直接锁定源字符串，不让它在后面的拷贝中发生改变
//										//所以直接加上const修饰
//{
//	//函数形参类型接收的是指针，进行断言，防止意外
//	assert(p2 != NULL);//断言中的条件必须为真，才能继续执行程序
//	assert(p1 != NULL);
//	while (*p1 != '\0')
//	{					
//		*p2++ = *p1++;//添加后置++，先解引用，先拷贝，在地址++，不断循环，直至停止
//
//	}
//	
//	*p2 = *p1;
//}

//void my_strcpy(char* p2, const char* p1)//既然要把源字符串拷贝到目标空间中，那么源字符串就不用改变，为以防万一，就直接锁定源字符串，不让它在后面的拷贝中发生改变
////所以直接加上const修饰
//{
//	//函数形参类型接收的是指针，进行断言，防止意外
//	assert(p2 != NULL);//断言中的条件必须为真，才能继续执行程序
//	assert(p1 != NULL);
//	while (*p2++ = *p1++)//还可以继续优化
//	{					//while循环条件中遇到0就会停止循环
//						//源字符串不断一个个字符拷贝到目标空间中，当源字符串遇到\0时，\0的ASCII码值就是0，所以此时循环恰好停止
//						//这样做大大简化了代码
//		;
//	}
//	//此时源字符串和目标空间的地址都++到了\0处，所以直接拷贝\0
//	*p2 = *p1;
//}
//
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[20] = "xxxxxxxxxx";
//	
//	my_strcpy(arr2, arr1);
//	printf("%s\n", arr2);
//
//
//	return 0;
//}

//即使优化了前面的代码，也不够，因为返回类型不严谨
	//C语言标准规定strcpy的返回类型是char*
		//所以：

//char* my_strcpy(char* p2,const char* p1)
//{
//	assert(p2 != NULL);
//	assert(p1 != NULL);
//	char* ret = p2;//所以先保存目标空间首字符的地址
//	while (*p2++ = *p1++)
//	{
//		;
//	}
//
//	*p2 = *p1;
//	//返回类型改变，需要有返回值
//	//模拟的是strcpy，那返回的就是目标空间
//	//return p2;//但不能直接返回p2，因为p2已经++到了\0处，我们需要返回首字符的地址，才能在主函数中使用
//	return ret;
//}
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[20] = "xxxxxxxxxx";//注：arr2拷贝完成后只会打印拷贝完成的内容，因为\0也被拷贝到目标空间中了
//
//	char* ret = my_strcpy(arr2, arr1);
//	printf("%s\n", ret);
//
//
//	return 0;
//}



//<5>strcat链接字符
//int main()
//{
//	char arr1[20] = "hello ";//被链接的数组空间一定要够，所以初始化中要明确常量值，并且常量值要足够大，否则常量值由初始化内容决定，不会有多余的空间
//	char arr2[] = "world!";
//	//现在要求把hello 和world链接起来
//	strcat(arr1, arr2);//注：前面的地址目标空间的地址，后面的是源字符串的这里是把arr2链接到arr1中
//	printf("%s\n", arr1);//arr1在上面进行了链接操作后，会发生内容的改变，所以可以直接打印arr1观察效果
//
//	return 0;
//}
//注：
		//1，目标空间必须有\0，否则不知道从哪里开始链接
		//2，源字符串必须有\0，否则不知道从哪里结束链接
		//3，目标空间必须足够大，所以被链接的字符串的数组必须有足够大的常量值
		//4，目标空间必须可修改，不能用指针存放目标空间的字符串


//strcat的模拟实现，链接两个字符串
		//1，找到目标空间的\0结束处
		//2，把源字符串拷贝到目标空间的结束处后
//char* my_strcat(char* dest,const char* src)//const保护src的内容不被改变，因为src在这个函数中不需要改变，但为了防止被改变，加上const保护起来
//{
//	assert(dest && src);//断言为真，程序才会继续运行
//	char* ret = dest;//存一下目标空间的首字符的地址，以便返回值（因为主函数可能会用到目标空间的使用，既然要使用，一般就要求从首字符开始使用）
//	//找到目标空间的结束处
//	while (*dest != '\0')
//	{
//		dest++;
//	}
//	//拷贝
//	while (*dest++ = *src++)//这里没有跳过\0的地址，直接把src的字符串的首字符拷贝过去，覆盖了\0，有利于dest的链接，否则无法输出链接的字符串
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[20] = "hello ";
//	char arr2[] = "world!";
//	char* n = my_strcat(arr1, arr2);
//	printf("%s\n", n);
//	return 0;
//}

//那strcat的模拟实现可以实现字符串链接本身吗

//char* my_strcat(char* dest,const char* src)
//{
//	assert(dest && src);
//	char* ret = dest;
//	while (*dest != '\0')
//	{
//		dest++;
//	}
//	
//	while (*dest++ = *src++)
//	{
//		;
//	}
//	return ret;
//}
//int main()
//{
//	char arr1[20] = "hello ";
//	//char arr2[] = "world!";
//	char* n = my_strcat(arr1, arr1);
//	printf("%s\n", n);
//	return 0;
//}
//答案是不行，因为源字符串dest在拷贝给目标空间dest的时候，源字符串第一个字符覆盖了dest的\0，导致目标空间的\0消失，又因为目标空间就是源字符串，导致源字符串的\0也消失
//所以目标空间和源字符串的\0都消失，就没有了结束标志，会陷入死循环，并且越界非法访问，导致程序崩溃

//那VS中的库函数strcat可以实现字符串连接本身吗

//int main()
//{
//	char arr1[20] = "abcdef";
//	strcat(arr1, arr1);
//	printf("%s", arr1);
//
//	return 0;
//}
////答案是可以，VS中的实现跟我们的模拟是不同的



//<6>strcmp函数 -- string conpare --字符串比较函数
//
//字符串比较的原理：两个字符串的对应字符一一比较，比较的是ASCII码值，只要两个对应字符中出现了ASCII码值更大的字符，则对应的字符串就更大
// 
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[] = "abcd";
//	int ret = strcmp(arr1, arr2);//输入两个要比较的字符串， 如果前者大于后者，则是 > ，返回一个大于0的值
//														//如果前者等于后者，则是 = ，返回一个等于0的值
//														//如果前者小于后者，则是 < ，返回一个小于0的值
//									//返回的值是会被字符串比较的顺序影响的
//	printf("%d", ret);
//
//	return 0;
//}

//一种错误的字符串比较情况
//int main()
//{
//	char arr1[] = "abc";
//	char arr2[] = "abcd";
//	if (arr1 == arr2)
//	{
//		//这种是错误的比较方法，因为arr1和arr2都是地址，不是字符串
//	}
//
//
//	return 0;
//}


//strcmp函数的模拟实现
		//两个字符串比较，前者大返回1，相等返回0，前者小返回-1
//int my_srtcmp(char* str1, char* str2)//变量名取得要有意义，str表示字符串
//{
//	//字符串中的一个个对应字符进行比较
//	while (*str1 == *str2)//如果对应字符相等，则地址++，则比较下一对字符
//	{
//		//如果要判断两个字符串相等，只需要一对对应的字符相等就可以，但这对字符必须是最后一对，即\0 = \0，
//		//所以只要在条件的一对字符中有一个是\0就可以，因为\0的ASCII码值只有一个，就是0
//
//		//前面已经有了一对字符相等的条件布置
//		if (*str1 == '\0')//这里布置相等的一对字符中至少有一个\0的条件布置，在相等的一对字符中，只要有一个\0，另一个也会是\0
//							//字符串相等的情况
//		{
//			return 0;
//		}
//		str1++;
//		str2++;
//
//	}
//	if (*str1 > *str2)//前面的字符串大于后面的字符串的情况
//	{
//		return 1;
//	}
//	else//前面的字符串小于后面的字符串情况
//	{
//		return -1;
//	}
//}
//int main()
//{
//	char arr1[] = "abq";
//	char arr2[] = "abcdef";
//	int ret = my_srtcmp(arr1,arr2);
//	printf("%d", ret);
//
//	return 0;
//}



//<7>strncpy函数 -- string num copy -- 意思是受长度限制的拷贝函数
		//strncpy要有3个参数（目标空间，源字符串，拷贝的字符个数）
//int main()
//{
//	char arr1[] = "abcdef";//字符串中有7个字符
//	char arr2[20] = { 0 };
//	strncpy(arr2, arr1, 3);
//	//strncpy(arr2, arr1, 3);
//	//strncpy(arr2, arr1, 8);
//	printf("%s", arr2);
//	//注：如果拷贝的字符个数小于等于源字符串，就只原原本本打印规定的源字符串中对应个数的字符，不会多打印\0或其他字符
//		//如果拷贝的字符个数大于源字符串的字符个数，则多出的部分都打印\0
//	return 0;
//}


//<8>strncat -- 受长度限制的连接函数
		//strncat函数的参数有3个（目标空间，源字符串，连接的字符个数）
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[30] = "xx\0xxxxxxxx";
//	strncat(arr2, arr1, 3);
//	//strncat(arr2, arr1, 7);
//	//strncat(arr2, arr1, 8);
//	printf("%s", arr2);
//	//注：当连接的字符个数限制小于源字符串的字符个数,则连接的字符后会额外加上\0
//	//    当连接的字符个数限制等于源字符串的字符个数,则就把源字符串的\0加上了，不会再额外加上\0
//	//	  当连接的字符个数限制大于源字符串的字符个数,则只会连接源字符串的所有字符，不会额外打印\0或其他字符
//
//	return 0;
//}



//<9>strncmp -- 受长度限制的比较函数
		//strncmp函数有3个参数（目标空间，源字符串，比较的字符个数）
//int main()
//{
//	char arr1[] = "abcdef";
//	char arr2[] = "abcqef";
//	//int ret = strncmp(arr1, arr2, 3);//比较的字符个数就是：大小是多少个字符，就比较多少个字符
//									//这边比较前3个字符
//	int ret = strncmp(arr1, arr2, 4);//这边比较前4个字符
//	printf("%d", ret);
//
//	return 0;
//}


//总结：strcpy，strcat，strcmp都是长度不受限制的函数，是不安全的，因为你想拷贝，连接，比较多少个字符就会操作多少个字符，容易造成越界访问
	//而strncpy，strncat，strncmp都是长度受限制函数，是相对安全的，因为多了一个参数（字符个数），就会多一个思考，当然仍然是相对安全
//#define  _CRT_SECURE_NO_WARNINGS，像这个预处理命令，如果没有，VS会对上面的库函数报警告，因为VS认为上面的库函数是不安全的，VS有自己的库函数



//<10>strstr的使用 -- string,string -- 意为在第一个字符串中寻找与第二个字符串的内容完全相同的部分，并且是第一次出现的位置
//int main()
//{
//	char arr1[] = "this is an apple";
//	char arr2[] = "";//必须在第一个字符串中找到与第二个字符串内容完全相同的部分，才会把第2个字符串中相同部分的首字符地址传递过去，从第一个字符串的相同部分开始打印
//						//如果没有相同部分，返回NULL
//	char* ret = strstr(arr1, arr2);//在arr1中寻找arr2的内容
//	printf("%s\n", ret);//%s是专门打印字符串的，只要把地址传过去就可以从当前地址开始打印，直到遇到\0停止打印
//
//
//	return 0;
//}
//注：如果要查找的字符串内容是空指针（NULL），strstr返回的是整个第一个字符串的内容


//strstr的模拟实现
		//实现：在第一个字符串中查找与第二个字符串完全相同的内容，如果有，则返回str2在str1中第一次出现的位置，如果没有则返回NULL
		//原理：用步长为1个字符的指针访问两个字符串中的字符的地址，* str1和* str2始终记录两个字符串的首地址，创建s1，s2记录两个字符串的访问使用地址，创建sur标记str1与str2开始匹配的地址
		//从两个字符串的首地址开始
		//1，如果两个字符不匹配，则str1的访问使用地址++，继续查找匹配字符
		//2，如果两个字符匹配，则两个访问使用地址都++，进入下一次匹配
			//在已经有（一个或多个）字符匹配的情况下
			//1），str2匹配成功，此时的判断条件为： * 第二个字符串访问使用地址 = \0
			//2），str2匹配失败， 那么继续从str1上次开始匹配位置的下一个字符开始匹配，要么str2的再次匹配是成功的，则：* 第二个字符串访问使用地址 == \0
					//要么str2的匹配是失败的，则：* 第一个字符串访问使用地址 = \0


//char* my_strstr(const char* str1, const char* str2)
//{
//	const char* s1 = str1;
//	const char* s2 = str2;
//	const char* cur = str1;
//
//	//考虑一个特殊情况：如果str2是空白字符，则会返回整个是str1的内容
//	if (*str2 == '\0')
//	{
//		return (char*)str1;
//	}
//
//	while (*s1 != '\0')
//	{
//		s1 = cur;
//		while (*s1 != '\0' && *s2 != '\0' && *s1 == *s2)//防止在匹配的过程中两个字符串中更短的字符串已经结束了，但是更短的字符串仍然继续向后访问，
//														//造成的越界访问以及字符不匹配的错误情况
//		{
//			s1++;
//			s2++;
//		}
//		
//		if (*s2 == '\0')
//		{
//			return (char*)cur;//强制力转换，因为函数的返回类型是char*，我们初始化的是const char*类型，类型不同，返回会发生错误
//		}
//		cur++;//要加在第二个字符串结束的后面，如果先++，在匹配成功的情况下原开始匹配的位置会+1，返回的开始的位置就会+1，就会少打印一个字符的内容
//	}
//	return NULL;
//}
//int main()
//{
//	char arr1[] = "abcdefabcdef";
//	char arr2[] = "ab";
//	char* ret = my_strstr(arr1, arr2);
//	if (ret == NULL)
//	{
//		printf("找不到");
//	}
//	else
//	{
//		printf("%s\n", ret);
//	}
//
//	return 0;
//}



//<11>strtok的使用
//#include <string.h>
//int main()
//{
//	char arr[] = "abc@de.f";//要提取的字符串
//	char arr2[] = { 0 };
//	//sep是一个字符串，包括的都是分隔符
//	const char* sep = "@.";
//	strcpy(arr2, arr);//如果不想改变原字符串的内容，就拷贝一份
//	char* ret = NULL;//strcpy的返回类型
//
//
//
//	//这样有缺陷，因为分隔符如果有很多，是难以计算的，并且当没有分隔符时，会返回NULL，而我们可能需要打印的是字符
//	//ret = strtok(arr2, sep);//如果strtok的第一个参数不为NULL，则找到第一个分隔符，把分隔符换成\0，并返回前面字符串的首字符的地址
//	//printf("%s\n", ret);
//
//	//ret = strtok(NULL, sep);//如果strtok的第一个参数为NULL，则从上一个被保存的\0的位置开始，找到下一个分隔符，把分隔符换成\0，并返回前面字符串首字符的地址
//	//printf("%s\n", ret);
//
//	//ret = strtok(NULL, sep);
//	//printf("%s\n", ret);
//
//	//所以：
//	for (ret = strtok(arr2, sep); ret != NULL; ret = strtok(NULL, sep))
//	{
//		printf("%s\n", ret);
//	}
//
//
//	return 0;
//}



//<12>strerror函数 -- 错误码对应的错误信息的打印
		//在系统和标准库中都规定了错误码，放在了头文件error.h中，当程序出现错误时，即标准库的函数使用出现错误，可以使用strerror函数返回错误码，再打印，可以知道错误码对应的错误信息
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%s\n", strerror(i));
//	}
//
//	return 0;
//}\

//补充：perror函数可以直接返回错误信息


//区分0
//0 -- 数字0
//'\0' -- ASCII值是0
//NULL -- 空指针 -- 0
//'0' -- 字符0

//"" -- 空字符串
