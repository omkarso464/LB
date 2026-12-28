#include <stdio.h>
#include <stdlib.h>

//S1
#pragma pack(1)
struct node 
{
    int data;
    struct node *next;
    struct node *prev;                      //$
};
//S2
typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;


int main()
{

    PNODE head = NULL;

    return EXIT_SUCCESS;
}