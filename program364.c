#include<stdio.h>
#include<stdlib.h>

void EvenOddCount(int Arr[],int iLength)
{
    int iCntr = 0;
    int iCountEven = 0, iCountOdd = 0;

    for(iCntr = 0; iCntr < iLength ; iCntr++)
    {
        if((Arr[iCntr]) % 2 == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }
    
    printf("Number of even elements : %d , Odd elements : %d" , iCountEven, iCountOdd);

}
int main()
{
    int *ptr = NULL ; 
    int iSize = 0, iCntr = 0;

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
    
    EvenOddCount(ptr,iSize);

    free(ptr);


    return EXIT_SUCCESS;
}