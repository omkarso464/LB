//Stack of Generic Type
#include<iostream>
using namespace std;

template <class T>
struct node 
{
    T data;
    struct node *next;
};

template <class T>
class Stack
{
    public:
        struct node<T> *first;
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
    struct node<T> *newn = NULL;

    newn = new node<T>;
    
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
    struct node<T> *temp = NULL;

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
    struct node<T> *temp = NULL;
    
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
    Stack<char> *obj = new Stack<char>();

    char iRet = '\0';
    int Result = 0;

    obj -> push('a');
    obj -> push('b');
    obj -> push('c');
    obj -> push('d');
    obj -> push('e');
    obj -> push('f');

    obj -> Display();

    Result = obj -> Count();
    cout << "Number of elements : " << Result << endl;

    iRet = obj -> pop();
    cout<<"Removed element :" <<iRet<<"\n";

    obj -> Display();

    Result = obj -> Count();
    cout << "Number of elements : " << Result << endl;

    return EXIT_SUCCESS;
}