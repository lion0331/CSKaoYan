/*
判断对称数 palindromic number
描述

输入一个整型数，判断是否是对称数，如果是，输出yes，否则输出no，不用考虑这个整型数过大，int类型存不下，不用考虑负值；

例如 12321是对称数，输出yes，124421是对称数，输出yes，1231不是对称数，输出no


输入

一个整型数


输出

输出是yes，或者no
*/

#include <stdio.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
    int  PalindromicNumber;
    scanf_s("%d", &PalindromicNumber);
    if (PalindromicNumber == 0)
    {
        printf("yes");
    }
    else
    {
        int temp = PalindromicNumber;
        int reverse = 0;
        // 逐位拆解temp，直到所有数字处理完毕
        while (temp != 0)
        {
            // temp % 10：取出当前数字最后一位
            // reverse * 10：原有数字整体左移一位，空出个位存放新取出的末位
            reverse = reverse * 10 + temp % 10;
            // 整除10：移除temp当前最后一位，缩短数字
            temp /= 10;
        }
        if (PalindromicNumber == reverse)
        {
            printf("yes");
        }
        else
        {
            printf("no");
        }
    }
    system("pause");
    return 0;
}