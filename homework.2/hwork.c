//#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
////int main()
//{
//	int a, b, c;
//	a = 5;
//	c = ++a;//c=6,a=6
//	b = ++c, c++, ++a, a++;//c=7,b=7,c=8,a=8
//	b += a++ + c;//a=9,c=8,b=16,b=23=7+16
//	printf("a = %d b = %d c = %d\n:", a, b, c);
//	return 0;
//}
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int c = 0;
//	int d = 0;
//	printf("请依次输入两个整数a和b（1<=a,b<=10^4），先后为被除数和除数：");
//	scanf("%d%*c%d", &a, &b);
//	c = a / b;
//	d = a % b;
//	printf("%d %d\n",c,d);
//}
#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    if (a > b)
        printf("%d>%d", a, b);
    else if (a = b)
        printf("%d=%d", a, b);
    else
        printf("%d<%d", a, b);
    return 0;
}