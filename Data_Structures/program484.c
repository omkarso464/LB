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
    struct node *ptr = NULL;

    ptr =(struct node *) malloc(sizeof(struct node));

    ptr -> data = 11;
    ptr -> next = NULL;

    printf("%d\n", ptr -> data);

    free(ptr);


    return EXIT_SUCCESS;
}