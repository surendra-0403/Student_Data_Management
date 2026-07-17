#include<stdio.h>
#include"header.h"


void save_list(stu *hp)
{
        if(hp==0)
        {
                printf("There are no records to save..\n");
                return;
        }
        FILE *fp=fopen("student.dat","w");
        while(hp)
        {
                fprintf(fp,"%d  %s       %f\n",hp->rollno,hp->name,hp->percent);
                hp=hp->next;
        }
        fclose(fp);

}
