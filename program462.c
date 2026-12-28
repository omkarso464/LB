#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCntr = 1;     

    if( iCntr <=5)
    {
        printf("*\n");
        iCntr++;
        Display();
    } 
}

int main()
{
    Display();

    printf("End of main");

    return EXIT_SUCCESS;
}

