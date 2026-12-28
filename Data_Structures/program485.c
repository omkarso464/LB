#include<stdio.h>
#include<stdlib.h>


#pragma pack(1)

typedef struct node             
{
    int data;                   //4 bytes
    struct node *next;          //8 bytes
}NODE, *PNODE, **PPNODE;        //Incline Typedef                 

int main ()
{
    PNODE ptr = NULL;

    ptr =(PNODE) malloc(sizeof(NODE));

    ptr -> data = 11;
    ptr -> next = NULL;

    printf("%d\n", ptr -> data);

    free(ptr);


    return EXIT_SUCCESS;
}