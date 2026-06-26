/*
阶乘
描述

利用while或者for循环计算n！的值。

提示：n！＝1*2*3…*n


输入

一个正整数n，1≤n≤10。


输出

n！的值。
*/

#include <stdio.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
    int  number = 1;
    long long result = 1;
    while (scanf_s("%d", &number) != EOF)
    {
        for (int i = 1; i <= number; i++)
        {
            result *= i;
        }
        printf("%lld\n", result);
        result = 1;
    }
    system("pause");
    return 0;
}