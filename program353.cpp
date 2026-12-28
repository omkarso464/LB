#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;

    public: 
        Number(int iSize)
        {
            cout<<"Inside Constructor\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];
        }


        ~Number()
        {
            cout<<"Inside destructor\n";
            delete [] this->Arr;
        }
        
        void Accept()
        {
            int iCntr = 0;
            cout<<"Enter the elements:\n";

            for(iCntr = 0; iCntr < iLength; iCntr++)
            {
                cin>>Arr[iCntr];
            }

        }

         void Display()
        {
            int iCntr = 0;
            cout<<"Elements of the array are :\n";

            for(iCntr = 0; iCntr < iLength; iCntr++)
            {
                cout << Arr[iCntr]<<endl;
            }

        }
};

int main()
{

    int iSize = 0;
    cout << "Enter number of elements: \n";
    cin>>iSize;

    //step 1 : Allocate the memory 

    Number *number1 = new Number(iSize);

    
    //step 2 : Use the memory

    number1->Accept();
    number1->Display();

    //step 3 : Deallocate the memory 
    delete number1;
    

    return EXIT_SUCCESS;

}