#define _CRT_SECURE_NO_WARNINGS 1

//模拟简单计算器
#include <stdio.h>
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
//			ret = add(x, y);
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
//	} while (input);
//	return 0;
//}


//callbak function simplify counter
//这里我们用回调函数化简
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

void caculate(int (*pcac)(int x, int y))//pass yhe pointer of each function in.
//将每个函数的指针传进来
{
	//重复的部分
	int ret = 0;
	int x, y = 0;
	printf("please enter two oprands,separated by a apace:\n");
	scanf("%d %d", &x, &y);
	ret = pcac(x, y);//ues a pointer instead of a function name
	printf("%d\n", ret);
}
//接着把剩下的部分放回来，case里面的内容用caculate函数代替
int main()
{
	int input = 0;
	do
	{
		int x, y, ret = 0;
		mune();
		printf("please enter your choice:\n");
		scanf("%d", &input);
		switch (input)
		{
		case 1:
		{
			caculate(add);
			break;
		}
		case 2:
		{
			caculate(sub);
			break;
		}
		case 3:
		{
			caculate(mul);
			break;
		}
		case 4:
		{
			caculate(div);
			break;
		}
		case 0:
		{
			printf("exit the program!\n");
			break;
		}
	defult:
		{
			printf("enter error!please re-enter!\n");
			break;
		}
		}
	} while (input);
	return 0;
}





//jump table simplify counter
//这里用的是把函数封装在一个函数数组里面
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
//	int x, y, ret = 0;
//	int (*(arr[5]))(int x, int y) = { 0,add,sub,mul,div };
//	//创建一个函数指针变量来存放这些函数
//	do
//	{
//		mune();
//		printf("please enter your choice:\n");
//		scanf("%d", &input);
//		if (input > 0 && input < 5)
//		{
//			printf("please enter two oprands,separated by a apace:\n");
//			scanf("%d %d", &x, &y);
//			ret = (*arr[input])(x, y);
//			printf("%d\n", ret);
//		}
//		else if (input == 0)
//		{
//			printf("exit the program!\n");
//		}
//		else
//		{
//			printf("enter error!please re-enter!\n");
//		}
//	} while (input);
//	return 0;
//}
