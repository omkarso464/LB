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
    Display(5);

    printf("End of main");

    return EXIT_SUCCESS;
}

