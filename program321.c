#include<stdio.h>
#include<stdlib.h>


int main()
{
    int *ptr = NULL;        //ptr is a pointer to integer and it is initialized to NULL

    ptr = (int *)malloc(sizeof(int)*5);  //Dynamic memory allocation for 5 integers means 20 bytes of memory will be allocated in heap


    return EXIT_SUCCESS;
}