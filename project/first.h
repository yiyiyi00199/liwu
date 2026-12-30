#ifndef  __SECOND_H__
#define __SECOND_H__



/*————————————————————结构体————————————————————————*/
typedef struct student
{
    int id;
    float chinese;
    float math;
    float English;
    float ave;
} STU;



void Average(STU *p, int x);

void Sort(STU *p, int x);

void Search(STU *p, int x);

void first_menu();

void Type(STU *p, int x);

void List(STU *p, int x);

#endif