#include<stdio.h>
#include"header.h"
#include<stdlib.h>
#include<string.h>

void stud_del(stu **p)
{
        if(*p==0)
        {
                printf("no records present to delete..\n");
                return;
        }
        char op,del_name[20];
        int del_rollno;
        stu *d=*p,*pre,*np;

        printf("R/r : enter roll to del\n");
        printf("N/r : enter name to del\n");
        scanf(" %c",&op);

        if(op=='r' || op=='R')
        {
                printf("Enter rollnum to delete :");
                scanf("%d",&del_rollno);
                while(d)
                {
                        if(d==*p && (d->rollno == del_rollno))
                        {
                                *p=d->next;
                                free(d);
                                return;
                        }
                        else if(d->rollno ==del_rollno)
                        {
                                pre->next=d->next;
                                free(d);
                                return;
                        }
                        pre=d;
                        d=d->next;
                }
                printf("Rollno not present \n");
        }
                else if(op=='N' || op=='n')
        {
                int c=0;
                printf("Enter Name to delete :");
                scanf(" %s",del_name);
                while(d)
                {
                        if(strcmp(del_name,d->name)==0)
                        {
                                c++;
                                np=pre;
                        }
                        pre=d;
                        d=d->next;

                }
                if(c==0)
                {
                        printf("Student name not found..\n");
                        return;
                }
                else if(c==1)
                {
                        d=np->next;
                        np->next=d->next;
                        free(d);
                        return;
                }
                else
                {
                        d=*p;
                        printf("Rollno  |       Stu_Name\n");
                        while(d)
                        {
                                if(strcmp(d->name,del_name)==0)
                                        printf("%d      |        %s\n",d->rollno,d->name);
                                d=d->next;
                        }
                        d=*p;
                        printf("Enter rollnum to delete :");
                        scanf("%d",&del_rollno);
                        while(d)
                        {
                                if(d==*p && (d->rollno == del_rollno))
                                {
                                        *p=d->next;
                                        free(d);
                                        return;
                                }
                                else if(d->rollno ==del_rollno)
                                {
                                        pre->next=d->next;
                                        free(d);
                                        return;
                                }
                                pre=d;
                                d=d->next;
                        }
                        printf("Rollno not present \n");

                }
        }
        else
        {
                printf("********unknown option*******\n");
                return;
        }

}