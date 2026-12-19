#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "Node.h"


void save(List *pList)
{
    FILE *fp = fopen("Contact.txt","w");
    contactnode *p;
    if (fp == NULL) {
    printf("保存失败，无法打开文件\n");
    return;
}
    for( p = pList->head; p ;p =p->next) {
        fprintf(fp,"%s\n%s\n",p->name,p->phonenumber);
    }


    fclose(fp);
}