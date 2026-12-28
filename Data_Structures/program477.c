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
    
    struct node obj1, obj2, obj3;
    struct node *head = NULL;
    struct node *temp = NULL;

    obj1.data = 11;
    obj2.data = 21;
    obj3.data = 51;

    obj1.next = &obj2;      //& points to the address of obj1
    obj2.next = &obj3;
    obj3.next = NULL;

    head = &obj1;
    temp = head;

    //Sequence of Nodes

    printf("%d\n", temp -> data);       //11
    temp = temp -> next;                //200

    printf("%d\n", temp -> data);       //21
    temp = temp -> next;                //300

    printf("%d\n", temp -> data);       //51
    temp = temp -> next;                //NULL

    return EXIT_SUCCESS;
}