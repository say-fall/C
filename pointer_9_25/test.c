#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>


//void test()
//{
//	printf("hello~");
//}
//
//int main()
//{
//	printf("%p\n", test);
//	printf("%p\n", &test);
//	void (*p1_test)() = &test;
//	void (*p2_test)() = test;
//	printf("%p\n", p1_test);
//	printf("%p\n", p2_test);
//	return 0;
//}



//int Add(int x, int y)
//{
//	return x + y;
//}
//
//int main()
//{
//	int (*p_add)(int, int) = Add;
//	printf("%d\n", Add(2, 3));
//	printf("%d\n", p_add(2, 3));
//	return 0;
//}


//void test()
//{
//	printf("hello~");
//}
//
//int main()
//{
//	printf("%p\n", test);
//	printf("%p\n", &test);
//	void (*p1_test)() = &test;
//	void (*p2_test)() = test;
//	printf("%p\n", p1_test);
//	printf("%p\n", p2_test);
//	(*p2_test)();
//	return 0;
//}



//typedef unsigned int uint;
////把unsigned int 重新定义为uint，以后uint就是无符号整型的意思
//uint a = 3;



//typedef void(*funct)();
//typedef void(*funct_int)(int);
//
//int main()
//{
//	(*((funct)0))();
//	//(*(void (*)())0)();调用
//	funct_int signal(int, funct_int);
//	// void (*signal(int, void(*)(int)))(int);声明
//	return 0;
//}


//int add(int x, int y)
//{
//	return x + y;
//}
//
//int sub(int x, int y)
//{
//	return x - y;
//}
//
//int mul(int x, int y)
//{
//	return x * y;
//}
//
//int div(int x, int y)
//{
//	return x / y;
//}
//
//void mune()
//{
//	printf("*************************\n");
//	printf("******** 1.add    *******\n");
//	printf("******** 2.sub    *******\n");
//	printf("******** 3.mul    *******\n");
//	printf("******** 4.div    *******\n");
//	printf("******** 0.exit   *******\n");
//	printf("*************************\n");
//}
//
//
//int main()
//{
//	int input = 0;
//	do
//	{
//		int x, y, ret = 0;
//		mune();
//		printf("please enter your choice:\n");
//		scanf("%d", &input);
//		switch (input)
//		{
//		case 1:
//		{
//			printf("please enter two oprands,separated by a apace:\n");
//			scanf("%d %d", &x, &y);
//			ret = add(x,y);
//			printf("%d\n", ret);
//			break;
//		}
//		case 2:
//		{
//			printf("please enter two oprands,separated by a apace:\n");
//			scanf("%d %d", &x, &y);
//			ret = add(x, y);
//			printf("%d\n", ret);
//			break;
//		}
//		case 3:
//		{
//			printf("please enter two oprands,separated by a apace:\n");
//			scanf("%d %d", &x, &y);
//			ret = add(x, y);
//			printf("%d\n", ret);
//			break;
//		}
//		case 4:
//		{
//			printf("please enter two oprands,separated by a apace:\n");
//			scanf("%d %d", &x, &y);
//			ret = add(x, y);
//			printf("%d\n", ret);
//			break;
//		}
//		case 0:
//		{
//			printf("exit the program!\n");
//			break;
//		}
//	defult:
//		{
//			printf("enter error!please re-enter!\n");
//			break;
//		}
//		}
//	}
//	while (input);
//	return 0;
//}

int add(int x, int y)
{
	return x + y;
}

int sub(int x, int y)
{
	return x - y;
}

int mul(int x, int y)
{
	return x * y;
}

int div(int x, int y)
{
	return x / y;
}

void mune()
{
	printf("*************************\n");
	printf("******** 1.add    *******\n");
	printf("******** 2.sub    *******\n");
	printf("******** 3.mul    *******\n");
	printf("******** 4.div    *******\n");
	printf("******** 0.exit   *******\n");
	printf("*************************\n");
}


int main()
{
	int input = 0;
	int x, y, ret = 0;
	int (*(arr[5]))(int x, int y) = { 0,add,sub,mul,div };
	//创建一个函数指针变量来存放这些函数
	do
	{
		mune();
		printf("please enter your choice:\n");
		scanf("%d", &input);
		if (input > 0 && input < 5)
		{
			printf("please enter two oprands,separated by a apace:\n");
			scanf("%d %d", &x, &y);
			ret = (*arr[input])(x, y);
			printf("%d\n", ret);
		}
		else if(input == 0)
		{
			printf("exit the program!\n");
		}
		else
		{
			printf("enter error!please re-enter!\n");
		}
	}
	while (input);
	return 0;
	
}