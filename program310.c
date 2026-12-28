#include<stdio.h>
#include<stdlib.h>

void Display(int *ptr) //ptr is a pointer to the first element of the array
{
    printf("%d\n", *ptr);       //Returns value of first element of array
}


int main()
{
    int Arr[5] = {11, 21, 51, 101, 111};
    
    Display(Arr);       //Display(100);

    return EXIT_SUCCESS;
}