#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "Node.h"

void save(List *pList);

void  add(List *pList){
    
    char temp1[50];
    char temp2[50];
    printf("请输入联系人的姓名还有电话号码\n");
    fgets(temp1,50,stdin);
    fgets(temp2,50,stdin);
    temp1[strcspn(temp1,"\n")] = '\0';
    temp2[strcspn(temp2,"\n")] = '\0';


    contactnode *p = (contactnode*)malloc(sizeof(contactnode));
    if (p == NULL) {
         printf("内存不足\n"); return; }
    strcpy(p->name,temp1);
    strcpy(p->phonenumber,temp2);
    p->next = NULL;


    if(pList->head != NULL ) {
        pList->tail->next = p;
        pList->tail = p;
    } else {
            pList->head = p;
            pList->tail = p;
    }

    save(pList);

}