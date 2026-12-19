#ifndef _NODE_H_
#define _NODE_H_

typedef struct ContactNode {
    char name[50];
    char phonenumber[50];
    struct ContactNode *next;
} contactnode;


typedef struct _list {
    contactnode *head;
    contactnode *tail;
} List;

void  add(List *pList);
void show(List *pList);
void detele(List *pList);
void save(List *pList);
void freeList(List *pList);

#endif