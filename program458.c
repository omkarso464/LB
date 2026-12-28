#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCntr = 0;       //Storage Class
    printf("Jay Ganesh...%d\n", iCntr);
    iCntr++;
    
    Display();
}

int main()
{
    Display();
    return EXIT_SUCCESS;
}

