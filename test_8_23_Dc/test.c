#define _CRT_SECURE_NO_WARNINGS 1
//#include <stdio.h>
//
//
//int main()
//{
//	long double a = 0;
//	printf("请输入一个数：");
//	scanf("%Lf", &a);
//	printf("对应的二进制数字是：");
//	switch (sizeof(a))
//	{
//	case 4:
//		D_B_Inum(a);
//		break;
//	case 8:
//		D_B_Dnum(a);
//		break;
//	default:
//		printf("输入错误，请重新输入：");
//		break;
//	}
//	return 0;
//}


#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

// 函数声明
void D_B_Inum(int x);       // 整数转二进制
void D_B_Dnum(long double x); // 小数转二进制

// 整数部分转二进制
void D_B_Inum(int x) {
    if (x == 0) {
        printf("0");
        return;
    }
    // 处理负数
    if (x < 0) {
        printf("-");
        x = -x;
    }
    int num[32];
    int i = 0;
    // 除2取余，逆序存储
    while (x != 0) {
        num[i++] = x % 2;
        x /= 2;
    }
    // 逆序输出
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", num[j]);
    }
}

// 小数部分转二进制（乘2取整法）
void D_B_Dnum(long double x) {
    // 只处理正数小数部分（确保x在0~1之间）
    if (x < 0) x = -x;
    x -= (int)x;  // 剥离整数部分，只保留小数

    if (x == 0) {
        printf("0");
        return;
    }

    int num[32];  // 存储小数二进制位（最多32位，避免无限循环）
    int i = 0;
    // 乘2取整，顺序存储
    while (x > 0 && i < 32) {  // 限制位数，防止无限循环
        x *= 2;
        num[i++] = (int)x;     // 取整数部分
        x -= (int)x;           // 保留小数部分继续运算
    }
    // 顺序输出小数部分
    for (int j = 0; j < i; j++) {
        printf("%d", num[j]);
    }
}

int main() {
    char input[100];  // 存储原始输入，用于判断类型
    long double num;  // 存储数值用于转换

    printf("请输入一个数（整数或小数）：");
    scanf("%[^\n]", input);  // 读取完整输入字符串
    sscanf(input, "%Lf", &num);  // 转换为数值

    printf("对应的二进制是：");

    // 判断是否为整数（无小数点和指数符号）
    if (strchr(input, '.') == NULL && strchr(input, 'e') == NULL && strchr(input, 'E') == NULL) {
        // 整数转换
        D_B_Inum((int)num);
    }
    else {
        // 小数转换（先转整数部分，再转小数部分）
        int int_part = (int)num;
        if (int_part != 0) {
            D_B_Inum(int_part);  // 输出整数部分
        }
        else {
            printf("0");  // 整数部分为0时显式输出0
        }
        printf(".");  // 分隔整数和小数部分
        D_B_Dnum(num);  // 输出小数部分
    }
    printf("\n");

    return 0;
}
