#include<iostream>
using namespace std;

int main()
{
    int Arr[5] = {0};
    int iCntr = 0;

    cout<<"Enter the Elements : \n";

    for(iCntr = 0; iCntr < 5; iCntr++)
    {
        cin>>Arr[iCntr];
    }
    cout<<"Elements of the array are : \n";


    for(iCntr = 0; iCntr < 5; iCntr++)
    {
        cout<<Arr[iCntr]<<endl;
    }

    return EXIT_SUCCESS;
}