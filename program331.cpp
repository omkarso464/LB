#include<iostream>
using namespace std;

int main()
{
    int Arr[] = {10,20,30,40,50};
    int iCntr = 0;
    cout<<"Elements of the array are : \n";


    for(iCntr = 0; iCntr < 5; iCntr++)
    {
        cout<<Arr[iCntr]<<endl;
    }

    return EXIT_SUCCESS;
}