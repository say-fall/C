#pragma once
#define _CRT_SECURE_NO_WARNINGS 1

#define NAME_MAX 100
#define GENDER_MAX 20
#define ADDRESS_MAX 20
#define TEL_MAX 20


typedef struct personInfo
{
	char name[NAME_MAX];
	char gender[GENDER_MAX];
	int age;
	char address[ADDRESS_MAX];
	char tel[TEL_MAX];
}peoInfo;

typedef struct seqlist contact;

// 接口声明
void ConInit(contact* con);          // 初始化通讯录
void ConDestroy(contact* con);       // 销毁通讯录
void ConCheckCapacity(contact* con); // 检查并扩容
void ConAppend(contact* con);		 // 尾插联系人
void ConPrint(contact* con);         // 打印通讯录