#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCntr = 0;


    cout<<"ENter number of elements :\n ";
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

    //Step 3 : free the memory 

    delete [] ptr;     //free(ptr);


    return EXIT_SUCCESS;
}