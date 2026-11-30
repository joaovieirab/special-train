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
