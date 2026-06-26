/*
判断闰年
描述

判断某个年份是不是闰年，如果是闰年，请输出yes，否则请输出no


输入

输入一行，只有一个整数x (0<=x <=10000)


输出

输出只有一行字符
*/

#include <stdio.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
    int year;
    scanf_s("%d", &year);
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }

    system("pause");
    return 0;
}