#include<iostream>
using namespace std;

#pragma pack(1)
struct Snode 
{
    int data;
    struct Snode *next;
};

typedef struct Snode NODE;
typedef struct Snode *PNODE;

class SinglyCL
{
    public:
        PNODE first;
        PNODE last;
        int iCount;

    SinglyCL()
    {
        cout<<"Object created succesfully\n";
        first  = NULL;
        last = NULL;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newn = new NODE;

        newn -> data = iNo;
        newn -> next = NULL;

        if((first == NULL) && (last == NULL))
        {
            first = newn;
            last = newn;
        }
        else
        {
            newn -> next = first;
            first = newn;
        }
        iCount++;

    }

    void InsertLast(int iNo)
    {
        PNODE newn = new NODE;

        newn -> data = iNo;
        newn -> next = NULL;

        if((first == NULL) && (last == NULL))
        {
            first = newn;
            last = newn;
        }
        else
        {
            last -> next = newn;
            last = newn;
        }
        iCount++;

    }

    void InsertAtPos(int iNo, int iPos)
    {
        PNODE newn = new NODE;

        if((iPos < 1) || (iPos > iCount + 1))
        {
            cout<<"Invalid position\n";
            return;
        }

        if(iPos == 1)
        {
            InsertFirst(iNo);
        }
        else if(iPos == iCount + 1)
        {
            InsertLast(iNo);
        }
        else
        {
            newn -> data = iNo;
            newn -> next = NULL;

            PNODE temp = first;

            for(int iCnt = 1; iCnt < iPos - 1; iCnt++)
            {
                temp = temp -> next;
            }

            newn -> next = temp -> next;
            temp -> next = newn;

            iCount++;
        }
    }

    void DeleteFirst()
    {
        if ((first == NULL) && (last == NULL))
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
            last -> next = first;
        }
        iCount--;
    }

    void DeleteLast()
    {
        if ((first == NULL) && (last == NULL))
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
            last -> next = first;
        }
        iCount--;
    }
    void DeleteAtPos(int iPos)
    {
        int iSize = Count();
        int i = 0;
        PNODE temp = first;

        if((iPos < 1) || (iPos > iSize))
        {
            cout<<"Invalid position\n";
            return;
        }

        for(i = 1; i < iPos; i++)
        {
            temp = temp -> next;
        }

        if(temp == first)
        {
            DeleteFirst();
        }
        else if(temp == last)
        {
            DeleteLast();
        }
        else
        {
            PNODE prev = first;
            while(prev -> next != temp)
            {
                prev = prev -> next;
            }
            prev -> next = temp -> next;
            delete temp;
            iCount--;
        }

    }

    void Display()
    {
        if((first == NULL) && (last == NULL))
        {
            cout<<"List is empty\n";
        }
        else
        {
            PNODE temp = first;
            do
            {
                cout<<temp -> data<<" -> ";
                temp = temp -> next;
            } while(temp != first);
            cout<<"NULL\n";
        }
    }

    int Count()
    {
        return iCount ;
    }
};


int main()
{
    SinglyCL obj;

    obj.InsertFirst(10);
    obj.InsertFirst(20);
    obj.InsertFirst(30);
    obj.Display();
    cout<<"Number of elements in the list: "<<obj.Count()<<endl;

    obj.DeleteFirst();
    obj.Display();
    cout<<"Number of elements in the list: "<<obj.Count()<<endl;

    obj.DeleteLast();
    obj.Display();
    cout<<"Number of elements in the list: "<<obj.Count()<<endl;

    obj.DeleteAtPos(1);
    obj.Display();
    cout<<"Number of elements in the list: "<<obj.Count()<<endl;

    

    return EXIT_SUCCESS;
}