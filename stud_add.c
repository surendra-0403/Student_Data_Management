#include<stdio.h>
#include"header.h"
#include<stdlib.h>

void stud_add(stu **p)
{


        stu *pos;
        stu *new=malloc(sizeof(stu));
        int f=0;
        pos=*p;
        printf("Enter the roll number :");
        while(1)
        {
                scanf("%d",&new->rollno);
                while(pos)
                {
                        if(new->rollno == pos->rollno)
                                break;
                        pos=pos->next;
                }
                if(pos==0)
                        break;
                else
                        printf("Rollno already present enter new..");
        }
        printf("Enter the Student name :");
        scanf(" %[^\n]",new->name);
        printf("Enter the Percentage :");
        scanf("%f",&new->percent);

        if(*p==0 || (new->rollno< (*p)->rollno))
        {
                new->next=*p;
                *p=new;
                return;
        }
        else
        {
                pos=*p;
                while((pos->next!=0) &&  (new->rollno)>(pos->next->rollno))
                {
                        pos=pos->next;
                }
                new->next=pos->next;
                pos->next=new;
        }
}