#include<stdio.h>

#include"first.h"

/*——————————————————————首界面—————————————————————————————*/
void first_menu()
{
    printf("********************************************\n");
    printf("*        学生成绩管理系统——帮助菜单           *\n");
    printf("********************************************\n");
    printf("*        H = 显示帮助菜单                     *\n");
    printf("*        T = 成绩录入                         *\n");
    printf("*        A = 计算学生平均分                   *\n");
    printf("*        L = 列出成绩表                       *\n");
    printf("*        P = 按平均成绩由高到低排序           *\n");
    printf("*        S = 按学号查询学生成绩               *\n");
    printf("*        C = 清屏                             *\n");
    printf("*        Q = 退出系统                         *\n");
    printf("********************************************\n");
    printf("*        Copyright (C) 2026.11.20 By 李   *\n");
    printf("********************************************\n");
}


/*————————————————————输入学生成绩——————————————————*/
void Type(STU *p, int x) // T
{
    printf("请输入%d名学生的三门课成绩：\n", x);
    printf("学号 语文 数学 外语\n");
    for (int i = 0; i < x; i++)
    {
        p[i].id = i + 1;
        printf("%d  ", p[i].id);
        scanf("%f%f%f", &p[i].chinese, &p[i].math, &p[i].English);
    }
}

/*——————————————————展示学生成绩——————————————————*/
void List(STU *p, int x) // 输入命令L
{
    printf("学生成绩如下：\n");
    printf("学号\t语文\t数学\t外语\t平均分\n");

    for (int i = 0; i < x; i++)
    {
        printf("%d\t%.1f\t%.1f\t%.1f\t%.1f\n", p[i].id, p[i].chinese, p[i].math, p[i].English, p[i].ave);
    }
}

/*————————————————————计算平均分——————————————————*/
void Average(STU *p, int x)
{
    for (int i = 0; i < x; i++)
    {
        p[i].ave = (p[i].chinese + p[i].English + p[i].math) / 3.0f;
    }printf("平均分已计算。请使用命令L查看\n");
}

/*————————————————————排序——————————————————————*/
void Sort(STU *p, int x)
{
    for (int i = 0; i < x - 1; i++)
    {
        for (int j = 0; j < x - i - 1; j++)
        {
            if (p[j].ave < p[j + 1].ave)
            {
                STU temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
    }
    printf("完成排序。请使用命令L查看。\n");
}

/*————————————查找学生成绩————————————————*/
void Search(STU *p, int x)
{
    int i = 0;
    printf("请输入要查询的学生学号：");
    scanf("%d", &i);
    if(i>x)
    {
        printf("学号最大为%d\n",x);
    }else{
        printf("学号\t语文\t数学\t外语\t平均分\n");
        for (int j = 0; j < x; j++)
        {
            if (p[j].id == i)
            {
                printf("%d\t%.1f\t%.1f\t%.1f\t%.1f\n", p[j].id, p[j].chinese, p[j].math, p[j].English, p[j].ave);
            }
        }
    }
}
