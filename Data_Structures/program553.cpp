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
    {}

    void InsertLast(int iNo)
    {}

    void InsertAtPos(int iNo,int iPos)
    {}

    void DeleteFirst(int iNo)
    {}

    void DeleteLast(int iNo)
    {}

    void DeleteAtPos(int iNo,int iPos)
    {}

    void Display()
    {}

    int Count()
    {
        return 0;
    }

};

int main()
{
    DoublyCL obj;


    return EXIT_SUCCESS;
}