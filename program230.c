#include<stdio.h>
#include<stdlib.h>

int main()
{
    char Arr[100];
    Arr[0] = 'G';
    Arr[1] = 'A';
    Arr[3] = 'N';
    Arr[4] = 'E';
    Arr[5] = 'S';
    Arr[6] = 'H';
    Arr[7] = '\0';


    printf("%s\n",Arr);

    printf("Size of Arry is : %d\n",sizeof(Arr));

    return EXIT_SUCCESS;
}