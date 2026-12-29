#include<iostream>
using namespace std;

#pragma pack(1)
struct Dnode 
{
    int data;
    struct Dnode *next;
    struct Dnode *prev;
};

typedef struct Dnode NODE;
typedef struct Dnode *PNODE;

#pragma pack(1)             //To avoid padding in class 
class DoublyLL
{
    public:         
        PNODE first;        //Charateristics
        int iCount;         //Charateristics


        DoublyLL()          //default Constructor
        {
            //Iitialize the Characteristics
            cout<<"Object of DoublyLL gets created succesfully\n"<<endl;
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;       //Local Variable
            newn = new NODE;       //Allocate the memory for node
            newn -> data = iNo;       //Initialize the node
            newn -> next = NULL;
            newn -> prev = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;       //$
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int iNo)
        {
            PNODE newn = NULL;       //Local Variable
            newn = new NODE;       //Allocate the memory for node
            newn -> data = iNo;       //Initialize the node
            newn -> next = NULL;
            newn -> prev = NULL;        //$

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                PNODE temp = first;
                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }
                temp -> next = newn;
                newn -> prev = temp;        //$
            }
            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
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
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                PNODE newn = NULL;       //Local Variable
                newn = new NODE;       //Allocate the memory for node
                newn -> data = iNo;       //Initialize the node
                newn -> next = NULL;
                newn -> prev = NULL;

                PNODE temp = first;
                for(int iCnt = 1; iCnt < iPos - 1; iCnt++)
                {
                    temp = temp -> next;
                }

                newn -> next = temp -> next;
                temp -> next -> prev = newn;        //$
                temp -> next = newn;
                newn -> prev = temp;                //$

                iCount++;
            }
        }

        void DeleteFirst()
        {
            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                first = first -> next;
                delete first -> prev;
                first -> prev = NULL;
            }
            iCount--;
        }

        void DeleteLast()
        {
            if(first == NULL)
            {
                return;
            }
            else if(first -> next == NULL)
            {
                delete first;
                first = NULL;
                iCount--;
            }
            else
            {
                PNODE temp = first;
                while(temp -> next != NULL)
                {
                    temp = temp -> next;
                }
                temp -> prev -> next = NULL;
                delete temp;
                iCount--;
            }
        }

        void DeleteAtPos(int iPos)
        {

            if(iPos < 1 || iPos > iCount)
            {
                cout<<"Invalid Position\n";
                return;
            }   

            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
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
                target -> next -> prev = temp;
                delete target;

                iCount--;
            }
        }

        void Display()
        {
            PNODE temp = NULL;

            temp = first;

            cout << "NULL <=> ";

            while(temp != NULL)
            {
                cout<< " | " << temp -> data << " | <=> ";
                temp = temp -> next;
            }

            cout << "NULL" << endl;
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL obj;       //Object Creationn
    int iRet = 0;

    obj.InsertFirst(51);    
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();  
    iRet = obj.Count();
    cout << "Number of elements in the list: " << iRet << endl;

    obj.InsertLast(101);

    obj.Display();
    iRet = obj.Count();
    cout << "Number of elements in the list: " << iRet << endl;



    return EXIT_SUCCESS;
}