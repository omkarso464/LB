#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>


//BiDirectional Search
bool SearchElement(int Arr[],int iLength, int iNo)
{
    bool bFlag = false; 
    int iStart = 0;
    int iEnd = 0;
    
    iStart = 0;
    iEnd = iLength - 1;
    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo || Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;      //Earlyy Exit
        }

        iStart++;
        iEnd--;
    }

    return bFlag;

}

//Time Compllexity : O(N/2) -> Worst
int main()
{
    int *ptr = NULL ; 
    int iSize = 0, iCntr = 0;
    int iValue = 0;
    bool bRet = false;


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
    scanf("%d", &iValue);
    
    bRet = SearchElement(ptr, iSize, iValue);

    if(bRet == true)
    {
        printf("Element is Present");
    }
    else
    {
        printf("there is no such element");
    }
    free(ptr);


    return EXIT_SUCCESS;
}