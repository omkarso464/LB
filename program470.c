#include<stdio.h>
#include<stdlib.h>

long int Factorial(int iNo)
{
    static int iCntr = 1;  
    static long int iSum = 1;  


    if( iCntr <=iNo )
    {
        iSum = iSum * iCntr;
        iCntr++;
        Factorial(iNo);
    } 

    return iSum;
}

int main()
{
    int iValue = 0;
    long int iRet = 0;
    printf("Enter the Frequency : ");
    scanf("%d" , &iValue);
    
    iRet = Factorial(iValue);

    printf("Factorial is : %ld\n", iRet);

    return EXIT_SUCCESS;
}

