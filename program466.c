#include<stdio.h>
#include<stdlib.h>

//Inpu : 4
//Output : 10  (1 + 2 + 3 + 4)


int Addition(int iNo)
{
    int iCntr = 0;  
    int iSum = 0;  

    iCntr = 1;

    while( iCntr <=iNo)
    {
        iSum = iSum + iCntr;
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
    
    iRet = Addition(iValue);

    printf("Addition is : %d\n", iRet);

    return EXIT_SUCCESS;
}

