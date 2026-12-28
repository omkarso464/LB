#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int iCntr = 0;


    printf("Elements of the array are :\n");
    for(iCntr = 0; iCntr < iLength; iCntr++)
    {
        printf("%d\n", Arr[iCntr]);
    }
    
}


int main()
{
    int *ptr = NULL;
    int iSize = 0, iCntr = 0;

    printf("Enter number of elements you want: \n");
    scanf("%d",&iSize);

    //Step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int)*iSize);

    //step 2 : Use the Memory
    printf("Enter the elements: \n");
    for(iCntr = 0 ; iCntr < iSize; iCntr++)
    {
        scanf("%d\n", &ptr[iCntr]);
    }

    Display(ptr, iSize);
    //Step 3 : Free the Memory 
    free(ptr);
    

    return EXIT_SUCCESS;
}