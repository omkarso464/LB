#include<stdio.h>
#include<stdlib.h>


void Display()
{
    int iCntr = 0;

    iCntr = 0;
    
    if( iCntr <=5)
    {
        printf("Jay Ganesh\n");
        iCntr++;
        Display();
    } 
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}

