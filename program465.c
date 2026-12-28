#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCntr = 1;    

    if( iCntr <=iNo)
    {
        printf("*\n");
        iCntr++;
        Display(iNo);
    } 
}

int main()
{
    int iValue = 0;
    
    printf("Enter the Frequency : ");
    scanf("%d" , &iValue);
    
    Display(iValue);

    printf("End of main\n");

    return EXIT_SUCCESS;
}

