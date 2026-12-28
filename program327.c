#include<stdio.h>
#include<stdlib.h>

int Summation(int Arr[], int iLength)
{
    int iCntr = 0;
    int iSum = 0;

    for(iCntr = 0; iCntr < iLength; iCntr++)
    {
        iSum = iSum + Arr[iCntr];
    }

    return iSum;
    
}


int main()
{
    int *ptr = NULL;
    int iSize = 0, iCntr = 0;
    int iRet = 0;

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

    iRet = Summation(ptr, iSize);

    printf("Addition of all elements : %d\n", iRet);

    //Step 3 : Free the Memory 
    free(ptr);
    

    return EXIT_SUCCESS;
}       