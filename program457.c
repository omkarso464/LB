#include<stdio.h>
#include<stdlib.h>


void Display()
{
    auto int iCntr = 0;
    printf("Jay Ganesh...%d\n", iCntr);
    iCntr++;
    
    Display();
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}

