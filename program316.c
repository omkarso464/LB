#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    int iCntr = 0;

    for(iCntr = 0; iCntr < 5; iCntr++)
    {
        printf("%d\n", ptr[iCntr]);
    }
    
}


int main()
{
    int Arr[3] = {11, 21, 51};
    
    Display(Arr);       //Display(100);

    return EXIT_SUCCESS;
}