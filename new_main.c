#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "Node.h"

int behavior;
List list;

int main(int argc,char const *argv[])
{
    list.head = list.tail = NULL;
    FILE *fp = fopen("Contact.txt","r"); 
    char temp1[50];
    char temp2[50];
    if (fp != NULL) {
            while (fgets(temp1,50,fp) != NULL) {
                if(fgets(temp2,50,fp) == NULL) {
                    break;
                }

        temp1[strcspn(temp1,"\n")] = '\0';
        temp2[strcspn(temp2,"\n")] = '\0';
        contactnode *p = (contactnode*)malloc(sizeof(contactnode));
        if (p == NULL) 
        { printf("内存不足\n");
             return 1; }
        strcpy(p->name,temp1);
        strcpy(p->phonenumber,temp2);
        p->next = NULL;
        if(list.head != NULL) {
            list.tail->next = p;
            list.tail = p;
        } else {
            list.head = p;
            list.tail = p;
        }
    }
    fclose(fp);
}


    printf("=================================\n");
    printf("\n");
    printf("欢迎使用极简通讯录\n");
    printf("\n");
    printf("1.添加联系人\n");
    printf("\n");
    printf("2.查看所有联系人\n");
    printf("\n");
    printf("3.退出程序\n");
    printf("\n");
    printf("4.删除\n");
    printf("=================================\n");
    printf("\n");
    printf("请选择操作(1-4)\n");
    printf("\n");

    
    printf("选择接下来的操作（1-4）");
    scanf("%d",&behavior);
    int c;
    while( (c = getchar()) != EOF )
    {
        if(c == '\n') break;
    }
    while( behavior != 3 ) {
        switch (behavior) {
            case 1: add(&list); break;
            
            case 2: show(&list); break;

            case 4: detele(&list); break;
            
            default: break;
        
        }
        printf("选择接下来的操作（1-4）");
        scanf("%d",&behavior);
        while( (c = getchar()) != EOF )
        {
            if(c == '\n') break;
        }
    }

    save(&list);
    freeList(&list);

    return 0;

}
