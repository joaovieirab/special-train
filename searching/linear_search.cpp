#include<stdio.h>

int Vlinear(int elem, int length, int vector[])
{
    int j;
    j = 0;
    while(j < length && vector[j] < elem)
        j++;
    return j;
}

/*TESTES*/

int main()
{
    int vec[] = {1, 2, 4, 7, 9};
    printf("%d\n", Vlinear(7, 5, vec));
    return 0;
}