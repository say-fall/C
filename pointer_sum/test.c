#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

//普通类型指针
int* p//p和*结合形成指针，指向int，其他类似
//数组指针
int (*p)[]//p先和*结合形成指针，指向int [],其他类似
//指针数组
int* p[]//p先和[]结合形成数组，元素的类型int*
//函数指针
int (*p)(int)//p先和*结合形成指针，指向返回类型为int，参数是(int,int)的函数
//函数声明
/int* p(int)//p是一个返回类型为int*，参数是int的函数
//对于字符有关变量写法：
//纯字符数组
char ch[] = ['a', 'b', 'c', 'd'];//纯字符数组
//字符数组
char ch[] = "abcdefg";//字符数组,等价于char ch [] = ["abcdefg"];
//也等价于char ch [] = ['a','b','c','d','e','f','g','\0']
//字符串
char* pch = "abcdeff";//字符串的定义方式
const char* pch = "abcdeffg";//标准的字符串常量定义方式