#include<stdio.h>
#include<stdlib.h>

void Display(int *ptr) //ptr is a pointer to the first element of the array
{
    printf("%d\n",ptr); //Returns Address of first element of array
}


int main()
{
    int Arr[5] = {10, 20, 30, 40, 50};

    printf("%d\n", Arr);
    
    Display(Arr);       //Display(100);

    return EXIT_SUCCESS;
}