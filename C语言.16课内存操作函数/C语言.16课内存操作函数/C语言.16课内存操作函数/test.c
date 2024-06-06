#define  _CRT_SECURE_NO_WARNINGS

#include <stdio.h>



//<1>memcpy函数的使用

#include <string.h>

//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	//现在把arr1的前5个字符拷贝到arr2里
//	memcpy(arr2, arr1, 20);
//	int i = 0;
//	for (i = 0; i < 20; i++)
//	{
//		printf("%d ",arr2[i]);
//	}
//
//
//	return 0;
//}

//memcpy函数的模拟实现

#include <assert.h>

//void* my_memcpy(void* dest,const void* src,size_t num)
//{
//	void* ret = dest;
//	int i = 0;
//	assert(dest && src);
//	while (num--)
//	{
//		*(char*)dest = *(char*)src;
//		src = (char*)src + 1;
//		dest = (char*)dest + 1;
//	}
//	return ret;
//
//}
// 
//
//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	int arr2[20] = { 0 };
//	my_memcpy(arr2, arr1, 20);
//	int i = 0;
//	for (i = 0; i < 20; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//
//
//	return 0;
//}

//memcpy的重叠拷贝
	//如果dest与src有如何的重叠，复制的结果都是未定义的
	//即memcpy在功能上不要求重叠拷贝，但库函数memcpy可以做到

//int main()
//{
//	int arr1[] = { 1,2,3,4,5,6,7,8,9,10 };
//	memcpy(arr1+2, arr1, 20);
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr1[i]);
//	}
//
//
//	return 0;
//

//<2>memmove函数的使用 -- 重叠拷贝
	//memmove函数跟memcpy一样，不同的是功能上要求能实现重叠拷贝
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	memmove(arr + 2, arr, 5 * sizeof(int));
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}

//memmove的模拟实现
	//本质是重叠拷贝的模拟实现
//void my_memmove(void* dest,const void*src,size_t num)
//{
//	assert(dest && src);
//	void* ret = dest;
//	if (dest < src)
//	{
//		while (num--)
//		{
//			*(char*)dest = *(char*)src;
//			dest = *(char*)dest + 1;
//			src = *(char*)src + 1;
//		}
//
//	}
//	else
//	{
//		while (num--)
//		{
//			*((char*)dest + num) = *((char*)src + num);
//		}
//	}
//	return ret;
//
//
//}
//int main()
//{
//	int arr[] = { 1,2,3,4,5,6,7,8,9,10 };
//	//重叠拷贝分两种情况，把后面的拷贝到前面，把前面的拷贝到后面
//	//拷贝的顺序是很重要的，如果在拷贝时覆盖了未拷贝的src内容，会导致后面拷贝的内容发生错误
//	//但把后面的拷贝到前面时，要从前面开始拷贝，把前面的拷贝到后面时，要从后面开始拷贝
//	my_memmove(arr + 2, arr, 5 * sizeof(int));
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		printf("%d ", arr[i]);
//	}
//
//	return 0;
//}



//<3>memset函数的使用
	//memset是用来设置内存的，将内存中的值以字节为单位设置成想要的内容
//int main()
//{
//	char arr1[] = "hello world";
//	int arr2[] = { 1,2,3,4,5 };
//	memset(arr1, 'x', 5);
//	memset(arr2, 7, 5);
//	//memset以字节为单位来设置内存的，而不是以元素为单位来设置内存的
//	printf("%s", arr1);
//	int i = 0;
//
//	for (i = 0; i < 5; i++)
//	{
//		printf("%d ", arr2[i]);
//	}
//
//	return 0;
//}



//<4>memcmp函数的使用
	//memcmp是用于比较内存块，比较从两个指针指向的位置开始，向后的num个字节
int main()
{
	int arr1[] = { 1,2,3,4 };
	int arr2[] = { 1,2,3,5 };
	int ret = memcmp(arr1, arr2, 13);
	//输出的返回值中，前面的大于0就返回大于0的数，前面的小于0就返回小于0的数
	printf("%d ", ret);

	return 0;
}