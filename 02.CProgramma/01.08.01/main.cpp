/*
结构体输入输出
描述

输入一个学生的学号，姓名，性别，用结构体存储，通过scanf读取后，然后再通过printf打印输出


输入

学号，姓名，性别，例如输入 101 xiongda m


输出

输出和输入的内容一致，如果输入的是101 xiongda m，那么输出也是101 xiongda m
*/

#include <stdio.h>
#include <cstdlib>

struct student
{
    int id;
    char name[20];
    char sex;
};

int main(int argc, const char* argv[])
{
    struct student s;
    scanf_s("%d %s %c", &s.id, s.name, 20, &s.sex, (unsigned int)sizeof(char));
    printf("%d %s %c", s.id, s.name, s.sex);

    system("pause");
    return 0;
}