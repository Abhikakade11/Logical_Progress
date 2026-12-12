#include<stdio.h>
#include<stdlib.h>

void Display(char *str)
{
    printf("%s",str);
}

int main()
{
    char Arr[100];

    printf("Enter String :");
    scanf("%[^'\n']s",Arr);

    Display(Arr);
    
    return EXIT_SUCCESS;
}