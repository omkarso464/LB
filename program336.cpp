#include<iostream>
using namespace std;


float Average(int Arr[], int iLength)
{
    int iCntr = 0;
    int iSum = 0;

    for(iCntr = 0; iCntr < iLength; iCntr++)
    {
        iSum = iSum + Arr[iCntr];
    }

    return ((float)iSum/(float)iLength);
    
}

int Summation(int Arr[], int iLength)
{
    int iCntr = 0;
    int iSum = 0;

    for(iCntr = 0; iCntr < iLength; iCntr++)
    {
        iSum = iSum + Arr[iCntr];
    }

    return iSum;
    
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCntr = 0;
    int iRet = 0;
    float fRet = 0.0f;


    cout<<"Enter number of elements :\n ";
    cin>>iSize;

    
    //step 1 : Allocate the memory
    ptr = new int[iSize];       // ptr = (int *)malloc(sizeof(int) * iSize);


    //Step 2 : Use the memory 

    cout<<"Enter the Elements : \n";

    for(iCntr = 0; iCntr < iSize; iCntr++)
    {
        cin>>ptr[iCntr];
    }
    cout<<"Elements of the array are : \n";


    for(iCntr = 0; iCntr < iSize; iCntr++)
    {
        cout<<ptr[iCntr]<<endl;
    }

    iRet = Summation(ptr, iSize);
    cout<<"Addition is : " << iRet << endl;

    fRet = Average(ptr, iSize);
    cout<< "Average is : " << fRet << endl;




    //Step 3 : free the memory 

    delete [] ptr;     //free(ptr);


    return EXIT_SUCCESS;
}