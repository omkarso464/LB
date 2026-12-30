#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node *PNODE;

class DoublyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

        DoublyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }
         

    void InsertFirst(int iNo)
    {
        PNODE newn = NULL;

        newn = new NODE;

        newn -> data = iNo;
        newn -> next = NULL;

        if((first = NULL)&&(last == NULL))
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn -> next = first;
            first = newn;
        }
        
    }

    void InsertLast(int iNo)
    {
        PNODE newn = NULL;

        newn = new NODE;

        newn -> data = iNo;
        newn -> next = NULL;

        if((first = NULL)&&(last == NULL))
        {
            first = newn;
            last = newn;
        }
        else
        {
            last -> next = newn;
            last = newn;
            last -> next = first; // Make it circular
        }
    }

    void InsertAtPos(int iNo,int iPos)
    {
        if(iPos < 1 || iPos > iCount + 1)
        {
            cout<<"Invalid Position\n";
            return;
        }
        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if (iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            PNODE newn = NULL;
            PNODE temp = first;

            newn = new NODE;

            newn -> data = iNo;
            newn -> next = NULL;

            for(int iCnt = 1; iCnt < iPos - 1; iCnt++)
            {
                temp = temp -> next;
            }

            newn -> next = temp -> next;
            temp -> next = newn;
            newn -> next -> prev = newn;
            newn -> prev = temp;

            iCount++;
        }
    }

    void DeleteFirst(int iNo)
    {
        if(first == NULL)
        {
            return;
        }
        else if(first == last)
        {
            delete first;
            first = NULL;
            last = NULL;
        }
        else
        {
            PNODE temp = first;
            first = first -> next;
            delete temp;
            last -> next = first; // Maintain circularity
        }
    }

    void DeleteLast(int iNo)
    {
        if(first == NULL)
        {
            return;
        }
        else if(first == last)
        {
            delete first;
            first = NULL;
            last = NULL;
        }
        else
        {
            PNODE temp = first;
            while(temp -> next != last)
            {
                temp = temp -> next;
            }
            delete last;
            last = temp;
            last -> next = first; // Maintain circularity
        }
    }

    void DeleteAtPos(int iNo,int iPos)
    {
        if(iPos < 1 || iPos > iCount)
        {
            cout<<"Invalid Position\n";
            return;
        }
        if(iPos == 1)
        {
            DeleteFirst(iNo);
        }
        else if (iPos == iCount)
        {
            DeleteLast(iNo);
        }
        else
        {
            PNODE temp = first;
            PNODE target = NULL;

            for(int iCnt = 1; iCnt < iPos - 1; iCnt++)
            {
                temp = temp -> next;
            }

            target = temp -> next;
            temp -> next = target -> next;
            delete target;
            target -> next -> prev = temp;

            iCount--;
        }
    }

    void Display()
    {
        if(first == NULL)
        {
            return;
        }
        else
        {
            PNODE temp = first;
            do
            {
                cout<<"|"<<temp -> data<<"|->";
                temp = temp -> next;
            }while(temp != first);
            cout<<"\n";
        }
    }

    int Count()
    {
        return iCount;
    }

};

int main()
{
    DoublyCL obj;


    return EXIT_SUCCESS;
}