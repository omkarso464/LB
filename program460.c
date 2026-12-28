#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCntr = 1;     //issue resolved due to static storage class 

    if( iCntr <=3)
    {
        printf("Jay Ganesh\n");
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

