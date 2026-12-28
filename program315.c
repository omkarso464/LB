#include<stdio.h>
#include<stdlib.h>

void Display(int ptr[])
{
    printf("%d\n", ptr[0]); //Returns value of first element of array
    printf("%d\n", ptr[1]); //Returns value of second element of array
    printf("%d\n", ptr[2]); //Returns value of third element of array
    printf("%d\n", ptr[3]); //This causes undefined behavior in C   (Out of bounds (invalid) access) because the array has only 3 elements
    printf("%d\n", ptr[4]); //This causes undefined behavior in C
}


int main()
{
    int Arr[3] = {11, 21, 51};
    
    Display(Arr);       //Display(100);

    return EXIT_SUCCESS;
}