#define _CRT_SECURE_NO_WARNINGS 1
//struct tag
//{
//	member - list;
//}variable - list;
#include <stdio.h>

struct stu
{
	char name[20];//姓名
	int age;//年纪
	char sex[5];//性别
	char id[20];//学号
};

struct
{
	char name[20];
	int age;
	char sex[5];
}x;

struct
{
	int a;
	char b;
	float c;
}xx;
//定义了一个匿名结构体（没有结构体标签名），并同时创建了一个该结构体类型的变量 xx
//xx 包含三个成员：int 类型的 a、char 类型的 b、float 类型的 c

struct {
	int a;
	char b;
	float c;
}a[20], * p;
//同样定义了一个匿名结构体（成员和第一个个结构体完全相同，但在 C 语言中被视为不同类型）
//同时创建了：
//结构体数组 a[20]（包含 20 个该结构体类型的元素）
//结构体指针 p（指向该结构体类型的指针）


//int main()
//{
//	//struct stu s1 = {"Tom",20,"male","02522225555"};//按照次序依次填入
//	//printf("%s\n",s1.name);
//	//printf("%d\n", s1.age);
//	//printf("%s\n", s1.sex);
//	//printf("%s\n", s1.id);
//	//
//	//struct stu s2 = { .age=20,.name = "Jerry",.sex = "male",.id="02555552222" };//不按照次序填入，前面要加.【成员变量名】
//	//printf("%s\n", s2.name);
//	//printf("%d\n", s2.age);
//	//printf("%s\n", s2.sex);
//	//printf("%s\n", s2.id);
//
//	if (p == &xx)
//	{
//		printf("yes");
//	}
//	else
//	{
//		printf("no");
//	}
//}

//struct test
//{
//	int num;
//	struct test test1;
//};

//struct test
//{
//	int num;
//	struct test *test1;
//};
//
//typedef struct
//{
//	int data;
//	Node* next;
//}Node;
//
//typedef struct Node
//{
//	int data;
//	struct Node* next;
//}Node;


//#include <stdio.h>
struct Point
{
	int x;
	int y;
};

int main()
{
	struct Point p = { 3, 4 };
	printf("x = %d y = %d\n", p.x,p.y);
	struct Point* ptr = &p;
	ptr->x = 10;
	ptr->y = 20;
	printf("x = %d y = %d\n", ptr->x, ptr->y);
	return 0;
}
