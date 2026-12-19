#include<stdio.h>
#include<string.h>
#include "Node.h"
#include<stdlib.h>


void freeList(List *pList) {
    contactnode *p = pList->head;
    while (p) {
        contactnode *next = p->next;
        free(p);
        p = next;
    }
    pList->head = pList->tail = NULL;
}