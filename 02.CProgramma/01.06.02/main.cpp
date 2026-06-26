/*
动态数组存放字符串
描述

输入一个整型数，然后申请对应大小空间内存，然后读取一个字符串（测试用例的字符串中含有空格），字符串的输入长度小于最初输入的整型数大小，最后输出输入的字符串即可（无需考虑输入的字符串过长，超过了内存大小）；

注意下面问题：

char *p;

scanf("%d",&n);

p=malloc(n);

scanf("%c",&c);//注意在scanf和gets中间使用scanf("%c",&c),去除换行

fgets(p,n,stdin);

注意：

1、OJ不支持fflush(stdin)清空标准输入缓冲区操作。

2、OJ不支持gets，因为C11标准去掉了，部分学校机试可以用gets，部分不可以，因此建议使用fgets
*/

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
	int n;
	char c;
	// 接收scanf_s返回值
	int ret;

	ret = scanf_s("%d", &n);
	char* p = (char*)malloc(n);

	// 判断malloc是否分配成功
	if (p == NULL)
	{
		printf("内存分配失败\n");
		return 1;
	}

	// 吸收数字后的换行符，补齐scanf_s长度参数
	ret = scanf_s("%c", &c, (unsigned int)sizeof(char));

	// 读取带空格的整行字符串
	fgets(p, n, stdin);

	// 去除fgets自带的末尾换行符
	for (int i = 0; i < n; i++)
	{
		if (p[i] == '\n')
		{
			p[i] = '\0';
			break;
		}
	}

	printf("%s", p);

	free(p);
	p = NULL; // 释放后置空，好习惯
	system("pause");
	return 0;
}