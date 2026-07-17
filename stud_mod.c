#include<stdio.h>
#include"header.h"
#include<string.h>

void stud_mod(stu **hp)
{
        if(*hp==0)
        {
                printf("\n*****No records to modify*****\n");
                return;
        }

        char op;
        int m_roll;
        char m_name[20];
        float m_per;

        printf("\nEnter which record to record to search for modification\n");
        printf("R/r : to search a rollno\n");
        printf("N/n : to search a name\n");
        printf("P/p : percentage based\n");
        printf("\nEnter your choice :");
        scanf(" %c",&op);
        stu *p=*hp;
        if(op=='R' || op=='r')
        {
                printf("Enter the rollno to modify the record:");
                scanf("%d",&m_roll);
                while(p)
                {
                        if(m_roll== p->rollno)
                        {
                                printf("*****enter the modifications*****\n");
                                printf("enter the modified name: ");
                                scanf(" %s",p->name);
                                printf("enter the modified percentage: ");
                                scanf(" %f",&p->percent);
                                return;
                        }
                        p=p->next;
                }
                if(p==0)
                {
                        printf("*****Roll number not found..*****\n");
                       return;
                }
        }
        else if(op=='N' || op=='n')
        {
                int c=0;
                printf("enter the name to modify :\n");
                scanf(" %s",m_name);
                stu *sp;
                while(p)
                {
                        if(strcmp(p->name,m_name)==0)
                        {
                                c++;
                                sp=p;
                        }
                        p=p->next;
                }
                if(c==0)
                {
                        printf("*****No Record with that name*****\n");
                        return;
                }
                else if(c==1)
                {
                        printf("Enter the modified name:");
                        scanf(" %s",sp->name);
                        printf("Enter the modified percentage:");
                        scanf(" %f",&sp->percent);
                }
                else if(c>1)
                {
                        p=*hp;
                        while(p)
                        {
                                if(strcmp(p->name,m_name)==0)
                                        printf("%d %s %f\n",p->rollno,p->name,p->percent);
                                p=p->next;
                        }
                        p=*hp;
                        printf("Enter the rollno to modify the record:");
                        scanf("%d",&m_roll);
                        while(p)
                        {
                                if(m_roll== p->rollno)
                                {
                                        printf("*****enter the modifications*****\n");
                                        printf("enter the modified name: ");
                                        scanf(" %s",p->name);
                                        printf("enter the modified percentage: ");
                                        scanf(" %f",&p->percent);
                                        return;
                                }
                                p=p->next;
                        }
                        if(p==0)
                        {
                                printf("*****Roll number not found..\n*****");
                                 return;
                        }
                }
        }
        else if(op=='P' || op=='p')
        {
                 int c=0;
                printf("enter the percentage to modify :\n");
                scanf(" %f",&m_per);
                stu *sp;
                while(p)
                {
                        if(p->percent==m_per)
                        {
                                c++;
                                sp=p;
                        }
                        p=p->next;
                }
                if(c==0)
                {
                        printf("*****No Record with that percentage*****\n");
                        return;
                }
                else if(c==1)
                {
                        printf("Enter the modified name:");
                        scanf(" %s",sp->name);
                        printf("Enter the modified percentage:");
                        scanf(" %f",&sp->percent);
                }
                else if(c>1)
                {
                        p=*hp;
                        while(p)
                        {
                                if(p->percent==m_per)
                                        printf("%d %s %f\n",p->rollno,p->name,p->percent);
                                p=p->next;
                        }
                        p=*hp;
                        printf("Enter the rollno to modify the record:");
                        scanf("%d",&m_roll);
                        while(p)
                        {
                                if(m_roll== p->rollno)
                                {
                                        printf("*****enter the modifications*****\n");
                                        printf("enter the modified name: ");
                                        scanf(" %s",p->name);
                                        printf("enter the modified percentage: ");
                                        scanf(" %f",&p->percent);
                                        return;
                                }
                                p=p->next;
                        }
                        if(p==0)
                        {
                                printf("*****Roll number not found..\n*****");
                                return;
                        }

                }

        }
        else
        {
                printf("*****unknown option*****\n");
                return;
        }

}
