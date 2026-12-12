#include<stdio.h>
#include<stdlib.h>


/*QUICKSORT*/

int partition(int ini, int end, int vector[])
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
        j = partition(ini, end, vector);
        Vquicksort(ini, j - 1, vector);
        Vquicksort(j + 1, end, vector);
    }
}

/*MERGESORT*/

void merge(int ini, int middle, int end, int vec[])
{
    int i, j, k, *aux_vector;
    aux_vector = (int*) malloc((end - ini) * sizeof(int));
    i  = ini;
    j = middle;
    k = 0;
    while(i < middle && j < end)
    {
        if(vec[i] <= vec[j])
            aux_vector[k++] = vec[i++];
        else
            aux_vector[k++] = vec[j++];
    }
    while(i < middle)
        aux_vector[k++] = vec[i++];
    while(j < end)
        aux_vector[k++] = vec[j++];
    for(i = ini; i < end; i++)
        vec[i] = aux_vector[i - ini];
    free(aux_vector);
}

void Vmergesort(int ini, int end, int vec[])
{
    if(ini < end - 1)
    {
        int middle;
        middle = (ini + end)/2;
        Vmergesort(ini, middle, vec);
        Vmergesort(middle, end, vec);
        merge(ini, middle, end, vec);
    }
}

int main()
{
    int vector[] = {182, 156, 190, 167};
    int i;
    //Vmergesort(0, 4, vector);
    Vquicksort(0, 3, vector);
    for(i = 0; i < 4; i++)
        printf("%d\n", vector[i]);
    return 0;
}
