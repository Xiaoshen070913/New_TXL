#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "Node.h"

void detele(List *pList) {

    char target[50];
    fgets(target, 50, stdin);
    target[strcspn(target, "\n")] = '\0';
    contactnode *p;
    contactnode *q;
    int c;
    while( (c = getchar()) != EOF )
{
    if(c == '\n') break;
}

    q = NULL;
    p = pList->head;

    int isfound = 0;

    while ( p ) {
        if( strcmp(p->name,target) == 0) {
            isfound = 1;
            if(q) {
                q->next = p->next;

                if(p == pList->tail ) {
                    pList->tail = q;
                }
            } 
            else {
                pList->head = p->next;
                if(p->next == NULL) {
                    pList->tail = NULL;
                }
            }
            free(p);
            break;
        } 
        q = p;
        p = p->next;

    }  
    if(isfound == 0) {
        printf("查无此人，无法删除\n");
        }
    save(pList);
}
