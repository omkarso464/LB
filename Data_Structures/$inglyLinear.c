#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
       
        newn -> next = *first;       //Update the next pointer of new node, to point to the current head.
        *first = newn ;              //Update head pointer to point to the new node.
    }
}

void InsertLast(PPNODE first, int iNo)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = iNo;
    newn -> next = NULL;        //New nodes next pointer points to NULL.

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;     //Last nodes next pointer points to the new node.

    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;                  //Create a temporary node which will point to the same node as that of head.

    if(*first == NULL)                  //If Linked List is Empty
    {
        return;
    }
    else if((*first) -> next == NULL)   //If Linked List Contains 1 Node 
    {
        free(*first);
        *first = NULL;
    }
    else                                //If Linked List Contains more than 1 node 
    {
        temp = *first;

        *first = (*first) -> next;      //Now, move the head nodes pointer to the next node.
        free(temp);                     //dispose of the temporary
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                  //If Linked List is Empty
    {
        return;
    }
    else if((*first) -> next == NULL)   //If Linked List Contains 1 Node 
    {
        free(*first);
        *first = NULL;
    }
    else                                //If Linked List Contains more than 1 node 
    {
        temp = *first;
        
        while(temp -> next -> next != NULL)         //Type 3
        {
            temp = temp -> next;
        }

        free(temp -> next);             //Dispose of the tail node.
        temp -> next = NULL;            //Update node’s next pointer with NULL. 
    }
}

void Display(PNODE first)
{
    printf("Elements of the linked list are : \n");

    while(first != NULL)
    {
        printf("| %d | -> ", first -> data);
        first = first -> next;
    }

    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++ ;
        first = first -> next;
    }

    return iCount;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize = Count(*first);

    // 1. Filter 
    if((iPos < 1)||(iPos > iSize + 1))
    {
        printf("Invalid Position\n");
        return;
    }

    //2. Insert First
    if(iPos == 1)
    {
        InsertFirst(first,iNo);
    }

    //3. Insert Last
    else if (iPos == iSize + 1)
    {
        InsertLast(first,iNo);
    }

    //4. Insert at Position 
    else
    {
        temp = *first;

        newn = (PNODE)malloc(sizeof(NODE));
        newn -> data = iNo;
        newn -> next = NULL;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;      
        temp -> next = newn;
    }

}

void DeleteAtPos(PPNODE first, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iSize = Count(*first);

    
    if((iPos < 1)||(iPos > iSize))
    {
        printf("Invalid Position");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first);
    }

    else if(iPos == iSize)
    {
        DeleteLast(first);
    }
    
    else
    {
        temp = *first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = temp -> next -> next;        //temp -> next = target -> next;
        free(target);
    }
}



int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);
    
    iRet = Count(head);
    printf("Numbers of nodes are : %d\n", iRet);

    InsertLast(&head, 101);
    InsertLast(&head, 111);
    InsertLast(&head, 121);

    Display(head);
    
    iRet = Count(head);
    printf("Numbers of nodes are : %d\n", iRet);

    InsertAtPos(&head, 105, 5);

    Display(head);
    
    iRet = Count(head);
    printf("Numbers of nodes are : %d\n", iRet);

    DeleteAtPos(&head, 5);

    Display(head);
    
    iRet = Count(head);
    printf("Numbers of nodes are : %d\n", iRet);


    return EXIT_SUCCESS;
}