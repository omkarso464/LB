#include<stdio.h>
#include<stdlib.h>

void Display()
{
    int iCntr = 0;    

    iCntr = 1;

    while( iCntr <=4)
    {
        printf("*\n");
        iCntr++;
    } 
}

int main()
{
    Display();

    printf("End of main");

    return EXIT_SUCCESS;
}

