#include<stdio.h>
#include<stdlib.h>


void Display()
{
    auto int iCntr = 0;     //issue due to auto storage class 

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

