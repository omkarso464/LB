#include<stdio.h>
#include<stdlib.h>

int Addition(int iNo)
{
    static int iCntr = 1;  
    static int iSum = 0;  


    if( iCntr <=iNo )
    {
        iSum = iSum + iCntr;
        iCntr++;
        Addition(iNo);
    } 

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;
    printf("Enter the Frequency : ");
    scanf("%d" , &iValue);
    
    iRet = Addition(iValue);

    printf("Addition is : %d\n", iRet);

    return EXIT_SUCCESS;
}

