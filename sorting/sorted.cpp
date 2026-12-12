#include<stdio.h>
#include<stdlib.h>


/*QUICKSORT*/

int divide(int ini, int end, int vector[])
{
    int j, k, pivot, aux;
    pivot = vector[end];
    j =  ini;
    for(k = ini; k < end; k++)
        if(vector[k] <= pivot)
        {
            aux = vector[j];
            vector[j] = vector[k];
            vector[k] = aux;
            j++;
        }
    vector[end] = vector[j];
    vector[j] = pivot;
    return j;
}

void Vquicksort(int ini, int end, int vector[])
{
    int j;
    if(ini < end)
    {
        j = divide(ini, end, vector);
        Vquicksort(ini, j - 1, vector);
        Vquicksort(j + 1, end, vector);
    }
}

int main()
{
    int vector[] = {182, 156, 190, 167};
    int i;
    Vquicksort(0, 3, vector);
    for(i = 0; i < 4; i++)
        printf("%d\n", vector[i]);
    return 0;
}