#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
////1. 输出十进制整数1234对应的八进制和十六进制
//int main()
//{
//	printf("%#o %#x\n", 1234, 1234);
//	printf("0%o 0x%x\n", 1234, 1234);
//	return 0;
//}
////使用#来添加前导，或者是自己在前面加0/0x

////2. 反向输出四位数
//int main()
//{
//	//输入
//	int i;
//	printf("输入一个1000-9999的数字：");
//	scanf("%d", &i);
//	while (i) 
//	{
//		printf("%d", i % 10);
//		i = i / 10;
//	}
//	return 0;
//}


////3. 大小写转换,利用ASCII码
//int main()
//{
//	char a;
//	while (scanf("%c", &a) != EOF)
//	{
//		if (a <= 'z' && a >= 'a')
//		{
//			printf("%c\n", a - 32);//小写变大写
//		}
//		else if (a >= 'A' && a <= 'Z')
//		{
//			printf("%c\n", a + 32);//大写变小写
//		}
//	}
//	return 0;
//}
