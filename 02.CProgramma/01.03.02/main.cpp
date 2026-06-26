/*
混合输入
描述

分别读取一个整型数、字符和浮点数到变量i、j、k当中。然后将i、j、k直接相加求和，输出和的结果（结果在小数点后保留两位小数）


输入

一个整型数，字符，浮点数


输出

i，j，k三个变量的求和值
*/

#include <stdio.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
    int i;
    char j;
    float k;
    scanf_s("%d %c%f", &i, &j, (unsigned)sizeof(char), &k);
    double sum = i + j + k;
    printf("%.2f", sum);
    system("pause");
    return 0;
}