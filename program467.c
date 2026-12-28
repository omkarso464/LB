#include<stdio.h>
#include<stdlib.h>

//Inpu : 4!
//Output : 24  (1 * 2 * 3 * 4) 

int Factorial(int iNo)
{
    int iCntr = 0;  
    int iSum = 1;       //For factorial iSum becomes 1

    iCntr = 1;

    while( iCntr <=iNo)
    {
        iSum = iSum * iCntr;        //Factorial
        iCntr++;
    } 

    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;
    printf("Enter the Frequency : ");
    scanf("%d" , &iValue);
    
    iRet = Factorial(iValue);

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}

