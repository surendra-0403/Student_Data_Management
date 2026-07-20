#include<stdio.h>
#include"header.h"

void stud_show(stu *p)
{
        stu *q;
        if(p==0)
        {
                printf("\nNo records present\n");
                return;
        }
                printf("\n| Roll-No   | Student Name |   Percentage |\n");
                printf("|-----------------------------------------|\n");
        while(p)
        {
                printf("|  %d        |  %s          |  %.3f    |\n",p->rollno,p->name,p->percent);
                p=p->next;
        }
                printf("|-----------------------------------------|\n");
        printf("\n");
}