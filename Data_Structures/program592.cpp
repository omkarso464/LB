//Stack of double
#include<iostream>
using namespace std;

struct node 
{
    double data;
    struct node *next;
};

class Stack
{
    public:
        struct node  *first;
        int iCount;

    Stack();
    void push(double iNo);
    double pop();
    void Display();
    int Count();
};

Stack :: Stack()                        //ClassName :: FunctionName()
{
    cout<<"Stack Obj gets Created Succesfully\n";
    first = NULL;
    iCount = 0;

}

//InsertFirst
void Stack :: push(double iNo)             //Scope resolution
{
    struct node *newn = NULL;

    newn = new node;
    
    newn -> data = iNo;
    newn -> next = NULL;

    //Logic
    newn -> next = first;
    first = newn;

    iCount++;
}
//DeleteFirst
double Stack :: pop()
{
    double iRet = 0.0;
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty"<<endl;
        return (double)-1;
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
void Stack :: Display()
{
    struct node *temp = NULL;
    
    temp = first;

    while(temp != NULL)
    {
        cout << temp->data << endl;
        temp = temp -> next;
    }
    cout << endl;
}
int Stack :: Count()
{
    return iCount;
}

int main()
{
    Stack *obj = new Stack(); 
    double iRet = 0.0;

    obj -> push(11.5);
    obj -> push(21.5);
    obj -> push(51.5);
    obj -> push(101.5);
    obj -> push(111.5);
    obj -> push(121.5);

    obj -> Display();

    iRet = obj -> Count();
    cout << "Number of elements : " << iRet << endl;

    iRet = obj -> pop();
    cout<<"Removed element :" <<iRet<<"\n";

    obj -> Display();

    iRet = obj -> Count();
    cout << "Number of elements : " << iRet << endl;

    delete obj;
    return EXIT_SUCCESS;
}