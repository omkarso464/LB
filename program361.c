#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL ; 
    int iSize = 0, iCntr = 0;

    printf("Enter number of elements: \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)      //ISSUE RESOLVED
    {
        printf("Error : unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n ");
    
    for(iCntr = 0 ; iCntr < iSize ; iCntr++)
    {
        scanf("%d", &ptr[iCntr]);
    }
    
    //FUNCTION CALL

    free(ptr);


    return EXIT_SUCCESS;
}