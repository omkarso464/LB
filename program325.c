#include<stdio.h>
#include<stdlib.h>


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

    printf("Enter of the Array: \n");
    for(iCntr = 0 ; iCntr < iSize; iCntr++)
    {
        printf("%d\n", ptr[iCntr]);
    }
    //Step 3 : Free the Memory 
    free(ptr);
    

    return EXIT_SUCCESS;
}