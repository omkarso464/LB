#include<stdio.h>
#include<stdlib.h>

float Average(int Arr[], int iLength)
{
    int iCntr = 0;
    int iSum = 0;

    for(iCntr = 0; iCntr < iLength; iCntr++)
    {
        iSum = iSum + Arr[iCntr];
    }

    return ((float)iSum/(float)iLength);
    
}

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
    float fRet = 0.0f;

    printf("Enter number of elements you want: \n");
    scanf("%d",&iSize);

    //Step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int)*iSize);

    //step 2 : Use the Memory
    printf("Enter the elements: \n");
    for(iCntr = 0 ; iCntr < iSize - 1 ; iCntr++)
    {
        scanf("%d\n", &ptr[iCntr]);
    }

    iRet = Summation(ptr, iSize);

    printf("Addition of all elements : %d\n", iRet);

    fRet = Average(ptr, iSize);
    printf("Average is : %f\n", fRet);

    //Step 3 : Free the Memory 
    free(ptr);
    

    return EXIT_SUCCESS;
}       