#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    int iCntr = 0;    

    iCntr = 1;

    while( iCntr <=iNo)
    {
        printf("*\n");
        iCntr++;
    } 
}

int main()
{
    int iValue = 0;
    printf("Enter the Frequency : \n");
    scanf("%d\n" , &iValue);
    
    Display(iValue);

    printf("End of main");

    return EXIT_SUCCESS;
}

