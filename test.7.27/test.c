////输入一个整数，判断这个整数有多少位
////方法一
//#define _CRT_SECURE_NO_WARNINGS 1
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	int num = 0;
//	int i = 0;
//	scanf("%d", &num);
//	if （num == 0）
//		printf("1")
//	else
//	{
//		for (i = 0;num / (int)pow(10, i);i++)
//			;
//		printf("%d\n", i);
//	}
//	return 0;
//}
////方法二
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//#include <math.h>
//int main()
//{
//	int num = 0;
//	int i = 0;
//	scanf("%d", &num);
//	do
//	{
//		i++;
//		num = num / 10;
//	} while (num)
//		printf("%d",i);
//	return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//
//int main() {
//    int a, b;
//        while(scanf("%d %d", &a, &b))
//            if (a > b)
//                printf("%d>%d\n", a, b);
//            else if (a == b)
//                printf("%d=%d\n", a, b);
//            else
//                printf("%d<%d\n", a, b);
//    return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//
//int main() {
//    int a, b;
//    // 使用while循环实现多组输入，直到输入失败为止
//    // 当scanf成功读取2个整数时继续循环，否则退出
//    while (scanf("%d %d", &a, &b) == 2)
//    {
//        if (a > b)
//            printf("%d>%d\n", a, b);  
//        else if (a == b) 
//            printf("%d=%d\n", a, b);
//        else
//            printf("%d<%d\n", a, b);
//    }
//    return 0;
//}
//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//    int i = 0;
//    printf("请输入M(1<=M<=100000),M=");
//    scanf("%d", &i);
//    if (i % 5 == 0)
//        printf("YES");
//    else
//        printf("NO");
//    return 0;
//}

//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//    int i = 0;
//    while (scanf("%d", &i) == 1)
//    {
//        while (i > 0)
//        {
//            printf("*");
//            i--;
//        }
//        printf("\n");
//    }
//    return 0;
//}

//#include <stdio.h>
//
//int main()
//{
//	int i = 0;
//	for (i = 0; i < 10; i++)
//	{
//		if (i == 5)
//			printf("%d ", i);
//	}
//	return 0;
//}

//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int i = 0;
//	for (i = 3; i < 100; i += 3)
//		printf("%d", i);
//	return 0;
//}

//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	scanf("%d %d %d", &a, &b, &c);
//	if (a < b) {
//		int temp = a;
//		a = b;
//		b = temp;
//	}
//	if (a < c) {
//		int temp = a;
//		a = c;
//		c = temp;
//	}
//	if (b < c) {
//		int temp = b;
//		b = c;
//		c = temp;
//	}
//	printf("%d %d %d", a, b, c);
//	return 0;
//}
