#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void ReverseDisplay(char *str)
{
    int iLength = 0;
    int iCntr = 0;

    iLength = strlen(str);

    for(iCntr = iLength-1; iCntr >= 0; iCntr--)
    {
        printf("%c \n", str[iCntr]);

    }
}


int main()
{
    char Arr[50] = {'\0'};


    printf("Enter string :\n");
    scanf("%[^'\n']s",Arr);

    ReverseDisplay(Arr);
    return EXIT_SUCCESS;
}
