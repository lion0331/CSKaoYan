/*
改变主函数的变量
描述

输入一个整型数，存入变量i，通过子函数change把主函数的变量i除2，然后打印i，例如如果输入的为10，打印出5，如果输入的为7，打印出3


输入

一个整型数


输出

对应整型数除2后的商
*/

#include <stdio.h>
#include <windows.h>

int change(int i)
{
	i = i / 2;
	return i;
}

int main(int argc, const char* argv[])
{
	int i;
	scanf_s("%d", &i);
	printf("%d", change(i));
	system("pause");
	return 0;
}