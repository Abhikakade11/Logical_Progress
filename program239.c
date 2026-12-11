#include<stdio.h>
#include<stdlib.h>

void Display(char str[])
{
    printf("%s",str);
}

int main()
{
    char Arr[] = "Ganesh";
    
    Display(Arr);
    
    return EXIT_SUCCESS;
}