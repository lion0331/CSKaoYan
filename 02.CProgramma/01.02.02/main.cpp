/*
描述

你的任务是计算a+b。


输入

输入包含a和b，通过空格隔开


输出

需要输出a、b的和
*/
#include <windows.h>
#include <stdio.h>

int main(int argc, const char* argv[])
{
	int a, b, c;
	scanf_s("%d%d", &a, &b);
	c = a + b;
	printf("%d\n", c);
    system("pause");
	return 0;
}