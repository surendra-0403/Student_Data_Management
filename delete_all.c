#include<stdio.h>
#include"header.h"
#include<stdlib.h>


void delete_all(stu **hp)
{
        if(*hp==0)
        {
                printf("\nNo records Present to Delete\n");
                return;
        }
        stu *p=*hp,*n;
        while(p->next!=0)
        {
                n=p->next;
                free(p);
                p=n;
        }
        free(p);
        *hp=0;
}
