#define _CRT_SECURE_NO_WARNINGS 1
#include"seqlist.h"
//通讯录初始化
void Concheckcapacity(contact* con)
{
	SLinit(con);
}

// 检查并扩容
void ConCheckCapacity(contact* con)
{
	void SLcheckcapacity(con);
}

//添加联系人
void ConAppend(contact* con)
{
	peoInfo info;
	printf("请输入要添加的联系人姓名：\n");
	scanf("%s", info.name);
	printf("请输入要添加的联系人性别：\n");
	scanf("%s", info.gender);
	printf("请输入要添加的联系人年龄：\n");
	scanf("%d", info.age);
	printf("请输入要添加的联系人电话：\n");
	scanf("%s", info.tel);
	printf("请输入要添加的联系人地址：\n");
	scanf("%s", info.address);
	
	void SLappend( con , info);

}

//销毁
void ConDestroy(contact* con)
{
	SLdestory(con);
}
