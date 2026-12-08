/*
    Input  :  4
    Output :  1   A   2   B   3   C   4   D  

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt = 1; iCnt <= 4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt = 1; iCnt <= 4; iCnt++)
    {
        printf("*\t");
    }
    printf("\n\n");
}

int main()
{
   
    Pattern();

    return EXIT_SUCCESS;
}