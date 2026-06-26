/*
换钞票
描述

某人想将手中的一张面值100元的人民币换成10元、5元、2元和1元面值的票子。要求换正好40张，且每种票子至少一张。问：有几种换法？


输入

无输入


输出

一个数，表示共有多少种换法

z = 60 - 9 * x - 4 * y
w = 8 * x + 3 * y - 20
判断条件：
x >= 1
x <= 6
y >= 1
z >= 1
w >= 1
*/

#include <stdio.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
	int  count = 0;
	for (int x = 1; x <= 6; x++)
	{
		int yMax = (60 - 9 * 1 - 1) / 4;
		for (int y = 1; y <= yMax; y++)
		{
			int z = 60 - 9 * x - 4 * y;
			int w = 8 * x + 3 * y - 20;
			if (z >= 1 && w >= 1)
			{
				count++;
			}
		}

	}
	printf("%d\n", count);
	system("pause");
	return 0;
}