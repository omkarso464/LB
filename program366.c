#include<stdio.h>
#include<stdlib.h>

int CountFreq(int Arr[],int iLength, int iNo)
{
    int iCntr = 0;
    int iCount = 0;

    for(iCntr = 0; iCntr < iLength ; iCntr++)
    {
        if((Arr[iCntr])  == iNo)
        {
            iCount++;
        }
    }
    
    return iCount;

}
int main()
{
    int *ptr = NULL ; 
    int iSize = 0, iCntr = 0;
    int iRet = 0;
    int iValue = 0;


    printf("Enter number of elements: \n");
    scanf("%d", &iSize);

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n ");
    
    for(iCntr = 0 ; iCntr < iSize ; iCntr++)
    {
        scanf("%d", &ptr[iCntr]);
    }

    printf("Enter the number that you want to search :\n");
    scanf("%d\n", &iValue);
    

    iRet = CountFreq(ptr,iSize,iValue);

    printf("Frequency is: %d \n" , iRet);

    free(ptr);


    return EXIT_SUCCESS;
}