#define _CRT_SECURE_NO_WARNINGS 1

//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>

//void GetMemory(char* p)
//{
//	p = (char*)malloc(100);
//}
//void Test1(void)
//{
//	char* str = NULL;
//	GetMemory(str);
//	strcpy(str, "hello world");
//	printf(str);
//}
//int main()
//{
//	Test1();
//	return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//void GetMemory(char** p)
//{
//	*p = (char*)malloc(100);
//}
//void Test1(void)
//{
//	char* str = NULL;
//	GetMemory(&str);
//	if (str != NULL)
//	{
//		strcpy(str, "hello world");
//		printf(str);
//		free(str);
//		str = NULL;
//	}
//}
//int main()
//{
//	Test1();
//	return 0;
//}



//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>

//char* GetMemory(char* p)
//{
//	p = (char*)malloc(100);
//	return p;
//}
//void Test1(void)
//{
//	char* str = NULL;
//	str = GetMemory(str);
//	if (str != NULL)
//	{
//		strcpy(str, "hello world");
//		printf(str);
//		free(str);
//		str = NULL;
//	}
//}
//int main()
//{
//	Test1();
//	return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//char* GetMemory(void)
//{
//	char p[] = "hello world";
//	return p;
//}
//void Test(void)
//{
//	char* str = NULL;
//	str = GetMemory();
//	printf(str);
//}
//
//int main()
//{
//	Test();
//	return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//char* GetMemory(void) 
//{
//    char* p = (char*)malloc(strlen("hello world") + 1);  // +1是为了分配足够空间（含结束符'\0'）
//    if (p != NULL) 
//    {
//        strcpy(p, "hello world");
//    }
//    return p;
//}
//
//void Test(void) 
//{
//    char* str = NULL;
//    str = GetMemory();
//    if (str != NULL) 
//    {  
//        printf("%s", str);  
//        free(str);  
//        str = NULL;  
//    }
//}
//
//int main()
//{
//	Test();
//	return 0;
//}


//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>

//void GetMemory(char** p, int num)
//{
//	*p = (char*)malloc(num);
//}
//void Test(void)
//{
//	char* str = NULL;
//	GetMemory(&str, 100);
//	strcpy(str, "hello");
//	printf(str);
//	*str = "good";
//	printf(str);
//}
//
//int main()
//{
//	Test();
//	return 0;
//}

//#include <stdio.h>
//#include <stdlib.h>
//#include <string.h>
//
//void Test(void)
//{
//	char* str = (char*)malloc(100);
//	strcpy(str, "hello");
//	free(str);
//	if (str != NULL)
//	{
//		strcpy(str, "world");
//		printf(str);
//	}
//}
//int main()
//{
//	Test();
//	return 0;
//}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void Test(void) {
    char* str = NULL;
    str = (char*)malloc(100);
    if (str != NULL) { // 检查分配成功
        strcpy(str, "hello");
        free(str);       // 释放内存
        str = NULL;      // 置空指针，避免野指针
    }

    if (str != NULL) {   // 此时条件为假，不会执行危险操作
        strcpy(str, "world");
        printf(str);
    }
}