#include<iostream>
using namespace std;

#pragma pack(1)
struct node 
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;

#pragma pack(1)             //To avoid padding in class 
class SinglyLL
{
    public:         
        PNODE first;        //Charateristics
        int iCount;         //Charateristics


        SinglyLL()          //default Constructor
        {
            //Iitialize the Characteristics
            cout<<"Object of SinglyLL gets created succesfully\n"<<endl;
            first = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {}

        void InsertLast(int iNo)
        {}

        void InsertAtPos(int iNo, int iPos)
        {}

        void DeleteFirst()
        {}

        void DeleteLast()
        {}

        void DeleteAtPos(int iPos)
        {}

        void Display()
        {}

        int Count()
        {
            return iCount;
        }
};

int main()
{
    SinglyLL obj;

    return EXIT_SUCCESS;
}