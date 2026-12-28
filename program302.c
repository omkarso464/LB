#include<stdio.h>
#include<stdlib.h>

int main()
{


    int Arr[] = {10, 20, 30, 40};
    int iCntr = 0;

    for(iCntr = 0; iCntr < 4 ; iCntr++)
    {
        printf("%d\n", Arr[iCntr]);
    }
    
    return EXIT_SUCCESS;
}