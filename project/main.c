#include <stdio.h>
#include <stdlib.h>
#include"first.h"

int main()
{
    char a;
    int n = 0;
    STU str[100];
    STU *p = str;
    first_menu(); // 首界面
    do
    {
        printf("请输入命令=");
        scanf(" %c", &a);
        if ((a == 'L' || a == 'A' || a == 'P' || a == 'S') && n == 0)
        {
            printf("成绩为空！请先使用命令T录入学生成绩。\n");
        }

        else if (a == 'T')
        {
            printf("请输入学生人数：");
            scanf("%d", &n);
            p = str;
            Type(p, n);
        }

        else if (a == 'L')
        {
            List(p, n);
        }

        else if (a == 'A')
        {
            Average(p, n);
            
        }

        else if (a == 'P')
        {
            Average(p, n);
            Sort(p, n);
        }

        else if (a == 'S')
        {
            Search(p, n);
        }

        else if (a == 'C')
        {
            system("clear");
        }

        else if (a == 'H')
        {
            first_menu();
        }

    } while (a != 'Q');
    printf("Press any key to continue\n");
    return 0;
}