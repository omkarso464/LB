#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    int iCntr = 0;

    for(iCntr = 0; iCntr < 7; iCntr++)
    {
        printf("%d\n", *(ptr+iCntr));   //ptr[iCntr] and *(ptr+iCntr) are same
    }
    
}


int main()
{
    int Arr[7] = {11, 21, 51, 101, 111, 151, 121, 151};
    
    Display(Arr);       //Display(100);

    return EXIT_SUCCESS;
}