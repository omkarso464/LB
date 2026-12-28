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

        int Summation()
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt = 0; iCnt < iLength ; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return iSum;
        }

        float Average()
        {
            int iCnt = 0;
            int iSum = 0;

            for(iCnt = 0; iCnt < iLength ; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }
            return ((float)iSum/(float)iLength);
        }
};

int main()
{

    Number nobj1(5);
    Number nobj2(7);

    nobj1.Accept();
    cout<<"Addition is: " << nobj1.Summation()<<endl;


    nobj2.Accept();
    cout<<"Addition is: " << nobj2.Summation()<<endl;

    return EXIT_SUCCESS;

}