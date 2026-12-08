/*
    Input  :  4
    Output :  1   A   2   B   3   C   4   D  

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
    int i = 0;
    int j = 0;

    for(i = 1; i <= 3; i++)    //rows 
    {
        for(j = 1; j <= 4; j++) //column
        {
            printf("*\t");
        }
        printf("\n\n");
    }

}

int main()
{
   
    Pattern();

    return EXIT_SUCCESS;
}