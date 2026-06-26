/*
2的出现次数
描述

输入N个数（N小于等于100），输出数字2的出现次数；

解题提示：

整型数组读取5个整型数的方法如下：

int a[100];

for(int i=0;i<5;i++)

{

scanf("%d",&a[i]);

}


输入

输入的格式是两行

第一行输入要输的元素个数，比如5

第二行输入  1 2 2 3 2，那么输出结果为3，因为2出现了3次


输出

统计数字2出现的次数
*/

#include <stdio.h>
#include <windows.h>

int main(int argc, const char* argv[])
{
	int number = 0, count = 0;
    scanf_s("%d", &number);
	int a[100];
	for (int i = 0; i < number; i++)
	{
		scanf_s("%d", &a[number]);
        if (a[number] == 2)
        {
            count++;
        }
	}
	
	printf("%d\n", count);
	system("pause");
	return 0;
}