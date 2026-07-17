#include<stdio.h>
#include"header.h"

void reverse_list(stu **hp)
{
        if(*hp==0)
        {
                printf("No records found\n");
                return;
        }
        stu *curr,*next_r,*prev;
        curr=*hp;
        prev=0;
        while(curr)
        {
                next_r=curr->next;
                curr->next=prev;
                prev=curr;
                curr=next_r;
        }
        *hp=prev;
}
