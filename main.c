#include<stdio.h>
#include"header.h"

void main()
{
        stu *head=0;
        char op,exit;
        while(1)
        {
                printf("**************** STUDENT RECOR MENU *****************\n");
                printf("_____________________________________________________\n");
                printf("\n");
                printf("        a/A  :add new record\n");
                printf("        d/D  :delete a record\n");
                printf("        s/S  :show the list\n");
                printf("        m/M  :modofy a record\n");
                printf("        v/V  :save\n");
                printf("        e/E  :exit\n");
                printf("        t/T  :sort the list\n");
                printf("        l/L  :delete all records\n");
                printf("        r/R  :reverse the list\n");
                printf("\n");
                printf("Enter your choice:");
                scanf(" %c",&op);
                switch (op)
                {
                        case 'a':
                        case 'A':stud_add(&head); break;
                        case 'd':
                        case 'D':stud_del(&head);break;
                        case 's':
                        case 'S':stud_show(head);break;
                        case 'm':
                        case 'M':stud_mod(&head);break;
                        case 'v':
                        case 'V':save_list(head);break;
                        case 'e':
                        case 'E':printf("Enter\n");
                                 printf("S/s : save and exit\n");
                                 printf("E/e : exit with out saving\n");
                                 scanf(" %c",&exit);
                                 if(exit=='s' || exit=='S')
                                 {
                                        save_list(head);
                                        printf("list vased to student.dat\n");
                                        return;
                                 }
                                 else
                                         return;
                        case 't':
                        case 'T':sort_list(head);break;
                        case 'l':
                        case 'L':delete_all(&head);break;
                        case 'r':
                        case 'R':reverse_list(&head);break;
                        default:printf("\n***unknown option...***\n");break;
                }
        }
}
