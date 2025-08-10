//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	while (i < 10)
//	{
//		printf("%d\n", i);
//		i++;
//	}
//	return 0;
//}

//输1个正的整数，逆序打印这个整数的每?位
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	int n = 0;
//	scanf("%d", &i);
//	while (i)
//	{
//		n = i % 10;
//		printf("%d ", n);
//		i /= 10;
//	}
//	return 0;
//}


//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	for (i = 1;i < 10;i++)
//		printf("%d\n", i);
//	return 0;
//}


////找出100~200之间的素数，并打印在屏幕上
////方法1
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main(){
//	int i = 0;
//for (i= 100;i <= 200;i += 1) //循环产生100-200的数字
//{
//	int j = 1;
//	int flag = 1;
//	for(j = 2;j < i - 1;j++)
//	{
//		if (i% j == 0)
//		{
//			flag = 0;
//			break;
//		}
//	}
//	if (flag == 1)
//	printf("%d ", i);
//}
//	return 0;
//}
//
////方法二
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	int i = 0;
//	for (i = 100;i <= 200;i++)
//	{
//		int j = 0;
//		int flag = 1;
//		for (j = 2; j <= sqrt(i);j++)
//		{
//			if (i % j == 0)
//			{
//				flag = 0;
//				break;
//			}
//		}
//		if (flag == 1)
//			printf("%d ", i);
//	}
//	return 0;
//}

#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
int main()
{
	printf("hello\n");
	goto next;
	printf("hello\n");

next :
	printf("hi\n");
	return 0;
}