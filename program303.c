#include<stdio.h>
#include<stdlib.h>

int main()
{
    int Arr[4] = {0};
    int iCntr = 0;


    printf("Enter the elements of array : \n");

    scanf("%d" , &Arr[0]);
    scanf("%d" , &Arr[1]);
    scanf("%d" , &Arr[2]);
    scanf("%d" , &Arr[3]);

    printf("Elements of the array are :\n");

    for(iCntr = 0; iCntr < 4 ; iCntr++)
    {
        printf("%d\n", Arr[iCntr]);
    }
    
    return EXIT_SUCCESS;
}