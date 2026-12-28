//Stack of Generic Type
#include<iostream>
using namespace std;

template <class T>
struct Snode 
{
    T data;
    struct Snode *next;
};

template <class T>
class Stack
{
    public:
        struct Snode<T> *first;
        int iCount;

    Stack();
    void push(T iNo);
    T pop();
    void Display();
    int Count();
};

template <class T>
Stack<T> :: Stack()                        //ClassName :: FunctionName()
{
    cout<<"Stack Obj gets Created Succesfully\n";
    first = NULL;
    iCount = 0;

}

//InsertFirst
template <class T>
void Stack<T> :: push(T iNo)             //Scope resolution
{
    struct Snode<T> *newn = NULL;

    newn = new Snode<T>;
    
    newn -> data = iNo;
    newn -> next = NULL;

    //Logic
    newn -> next = first;
    first = newn;

    iCount++;
}

//DeleteFirst
template <class T>
T Stack<T> :: pop()
{
    T iRet;
    struct Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty"<<endl;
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

template <class T>
void Stack<T> :: Display()
{
    struct Snode<T> *temp = NULL;
    
    temp = first;

    while(temp != NULL)
    {
        cout << temp->data << endl;
        temp = temp -> next;
    }
    cout << endl;
}

template <class T>
int Stack<T> :: Count()
{
    return iCount;
}

int main()
{
    Stack<char> *cobj = new Stack<char>();
    Stack<double> *dobj = new Stack<double>();

    cobj -> push('A');
    cobj -> push('B');
    cobj -> push('C');
    cobj -> push('D');

    cobj -> Display();

    dobj -> push(11.90);
    dobj -> push(21.90);
    dobj -> push(51.90);
    dobj -> push(101.90);

    dobj -> Display();

    cout<< "Removed Element: "<<cobj -> pop()<<endl;
    cout<< "Removed Element: "<<dobj -> pop()<<endl;

    cout<< "Nunber of Elements : "<<cobj -> Count()<<endl;
    cout<< "Nunber of Elements : "<<dobj -> Count()<<endl;

    delete cobj;
    delete dobj;

    

    return EXIT_SUCCESS;
}