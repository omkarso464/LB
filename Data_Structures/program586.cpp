#include<iostream>
using namespace std;

struct Snode 
{
    int data;
    struct Snode *next;
};

class Queue
{
    public:
        struct Snode  *first;
        int iCount;

    Queue();
    void enqueue(int iNo);
    int dequeue();
    void Display(); 
    int Count();
};

Queue :: Queue()                        //ClassName :: FunctionName()
{
    cout<<"Queue Obj gets Created Succesfully\n";
    first = NULL;
    iCount = 0;

}

//InsertLast
void Queue :: enqueue(int iNo)             //Scope resolution
{
    struct Snode *newn = NULL;
    struct Snode *temp = NULL;

    newn = new Snode;
    
    newn -> data = iNo;
    newn -> next = NULL;

    //Logic
    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }
        temp -> next = newn;
    }

    iCount++;
}
//DeleteFirst
int Queue :: dequeue()
{
    int iRet = 0;
    struct Snode *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty"<<endl;
        return -1;
    }
    else
    {
            iRet = first -> data;
            temp = first;

            first = first -> next;
            delete(temp);

            iCount--;
            return iRet;
    }
}
void Queue :: Display()
{
    struct Snode *temp = NULL;
    
    temp = first;

    while(temp != NULL)
    {
        cout << temp->data << endl;
        temp = temp -> next;
    }
    cout << endl;
}
int Queue :: Count()
{
    return iCount;
}

int main()
{
    Queue obj;
    int iRet = 0;

    obj.enqueue(11);
    obj.enqueue(21);
    obj.enqueue(51);
    obj.enqueue(101);
    obj.enqueue(111);
    obj.enqueue(121);

    obj.Display();

    iRet = obj.Count();
    cout << "Number of elements : " << iRet << endl;

    iRet = obj.dequeue();
    cout<<"Removed element :" <<iRet<<"\n";

    obj.Display();

    iRet = obj.Count();
    cout << "Number of elements : " << iRet << endl;

    return EXIT_SUCCESS;
}