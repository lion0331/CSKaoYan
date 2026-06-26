/*
描述

读取一个65到122之间的整型数，然后以字符形式输出它，比如读取了97，输出字符a


输入

读取一个整型数，整型数 大于等于65，小于等于122


输出

输出整型数 在ASCII表中对应的字符
*/
#include <stdio.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
    int a;
    scanf_s("%d", &a);
    printf("%c", a);
    system("pause");
    return 0;
}