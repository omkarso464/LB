#include<stdio.h>
#include<stdlib.h>


#pragma pack(1)
struct node
{
    int data;           //4 bytes
    struct node*next;   //8 bytes

};                      //12 bytes

int main ()
{
    struct node obj;            //main node
    struct node *p = NULL;      //pointer 1 
    struct node **q = NULL;     //pointer 2 
    
    obj.data = 11;
    obj.next = NULL;

    p = &obj;
    q = &p;

    

    return EXIT_SUCCESS;
}