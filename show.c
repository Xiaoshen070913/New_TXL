#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "Node.h"

void show(List *pList) {
    contactnode *p;
    for(p=pList->head; p ; p = p->next) {
        printf("姓名：%s  电话：%s\n", p->name, p->phonenumber);
    }
    printf("\n");

}