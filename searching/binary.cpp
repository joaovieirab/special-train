#include<stdio.h>
#include"../structures/queue_algorithms.cpp"
#include"../structures/stack_algorithms.cpp"

int Vbinary(int elem, int length, int vector[])
{
    int left, midle, right;
    left = -1;
    right = length;
    while(left < right - 1)
    {
        midle = (right + left)/2;
        if(vector[midle] < elem)
            left = midle;
        else
            right =  midle;
    }
    return right;
}

/*TESTES*/

int main()
{
    int vec[] = {90, 190, 1890, 1895, 1900};
    int pos;
    pos = Vbinary(1895, 5, vec);
    printf("%d\n", pos);
    return 0;
}