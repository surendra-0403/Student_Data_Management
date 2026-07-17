#include<stdio.h>
#include"header.h"
#include<string.h>

void sort_list(stu *hp)
{
        if(hp==0 || hp->next==0)
        {
                printf("no records or only onoe record\n");
                return;
        }
        char op;
        printf("N/n : sort with name\n");
        printf("P/p : sort with percentage\n");
        printf("\nEnter your option :");
        scanf(" %c",&op);
        if(op=='N' || op=='n')
                sort_by_name(hp);
        else if(op=='P' || op=='p')
                sort_by_percent(hp);
        else
        {
                printf("***unknown option***\n");
                return;
        }
}

int count_node(stu *hp)
{
        int c=0;
        while(hp)
        {
                c++;
                hp=hp->next;
        }
        return c;
}

void sort_by_name(stu *hp)
{
        stu *p1=hp,*p2,t;
        int c=count_node(hp);
        int i,j;
        for(i=0;i<c-1;i++)
        {
                p2=p1->next;
                for(j=0;j<c-1-i;j++)
                {
                        if(strcmp(p1->name,p2->name)>0)
                        {
                                t.rollno=p1->rollno;
                                strcpy(t.name,p1->name);
                                t.percent=p1->percent;

                                p1->rollno=p2->rollno;
                                strcpy(p1->name,p2->name);
                                p1->percent=p2->percent;

                                p2->rollno=t.rollno;
                                strcpy(p2->name,t.name);
                                p2->percent=t.percent;
                        }
                        p2=p2->next;
                }
                p1=p1->next;
        }
}


void sort_by_percent(stu *hp)
{
        stu *p1=hp,*p2,t;
        int c=count_node(hp);
        int i,j;
        for(i=0;i<c-1;i++)
        {
                p2=p1->next;
                for(j=0;j<c-1-i;j++)
                {
                        if(p1->percent > p2->percent)
                        {
                                t.rollno=p1->rollno;
                                strcpy(t.name,p1->name);
                                t.percent=p1->percent;

                                p1->rollno=p2->rollno;
                                strcpy(p1->name,p2->name);
                                p1->percent=p2->percent;

                                p2->rollno=t.rollno;
                                strcpy(p2->name,t.name);
                                p2->percent=t.percent;
                        }
                        p2=p2->next;
                }
                p1=p1->next;
        }

}
         