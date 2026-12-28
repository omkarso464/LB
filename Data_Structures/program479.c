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
    //Initialization
    struct node obj1, obj2, obj3;
    struct node *head = NULL;
    struct node *temp = NULL;    
    int iCount = 0;
    

    obj1.data = 11;
    obj2.data = 21;
    obj3.data = 51;

    obj1.next = &obj2;      //& points to the address of obj1
    obj2.next = &obj3;
    obj3.next = NULL;

    head = &obj1;
    temp = head;


    //Count of nodes

    while(temp!= NULL)
    {
        iCount++;    
        temp = temp -> next;   
    }             

    printf("Numbers od nodes are : %d\n", iCount);      //3

    

    return EXIT_SUCCESS;
}