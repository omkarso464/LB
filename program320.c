#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCntr = 0;

    for(iCntr = 0; iCntr < iLength; iCntr++)
    {
        printf("%d\n", Arr[iCntr]);
    }
    
}


int main()
{
    int Brr[5] = {11, 21, 51, 101, 111};
    
    Display(Brr, 5);      

    return EXIT_SUCCESS;
}