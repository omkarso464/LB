//Stack of character
#include<iostream>
using namespace std;

struct node 
{
    char data;
    struct node *next;
};

class Stack
{
    public:
        struct node  *first;
        int iCount;

    Stack();
    void push(char iNo);
    char pop();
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
void Stack :: push(char iNo)             //Scope resolution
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
char Stack :: pop()
{
    char iRet = '\0';
    struct node *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty"<<endl;
        return (char)-1;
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

    delete obj;
    return EXIT_SUCCESS;
}