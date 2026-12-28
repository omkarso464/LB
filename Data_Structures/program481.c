#include<stdio.h>
#include<stdlib.h>


#pragma pack(1)
struct node             
{
    int data;           //4 bytes
    struct node*next;   //8 bytes

};                      //12 bytes

typedef struct node NODE;       
typedef struct node *PNODE;
typedef struct node **PPNODE;

int main ()
{
    struct node obj;            
    struct node *p = NULL;      
    struct node **q = NULL;    
    
    obj.data = 11;
    obj.next = NULL;

    p = &obj;
    q = &p;

    

    return EXIT_SUCCESS;
}