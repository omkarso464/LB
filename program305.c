#include<stdio.h>
#include<stdlib.h>

int main()
{
    float Arr[4] = {0.0f};
    int iCntr = 0;


    printf("Enter the elements of array : \n");


    for(iCntr = 0; iCntr < 4 ; iCntr++)
    {
        scanf("%f" , &Arr[iCntr]);
    }

    printf("Elements of the array are :\n");

    for(iCntr = 0; iCntr < 4 ; iCntr++)
    {
        printf("%f\n", Arr[iCntr]);
    }

     
    
    return EXIT_SUCCESS;
}