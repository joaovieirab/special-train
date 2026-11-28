#include<stdio.h>
#include<stdlib.h>
#include"../structures/queue_algorithms.cpp"
#include"../structures/stack_algorithms.cpp"


int Vlinear(int elem, int length, int vector[])
{
    int j;
    j = 0;
    while(j < length && vector[j] < elem)
        j++;
    return j;
}

int Qlinear(int sample, Iqueue * queue)
{
    if(queue->head->empty == 1)
    {
        printf("The queue is empty!\n");
        exit(-1);
    }
    Inode * cursor;
    cursor = queue->head;
    int position;
    position = 0;
    while(cursor != NULL && cursor->elem < sample)
    {
        cursor = cursor->next;
        position++;
    }
    return position;
}

int Slinear(int sample, Istack * stack)
{
    if(stack->top->empty == 1)
    {
        printf("The stack is empty!\n");
        exit(-1);
    }
    Inode * cursor;
    cursor = stack->top;
    int position;
    position = 0;
    while(cursor != NULL && cursor->elem < sample)
    {
        cursor =cursor->next;
        position++;
    }
    return position;
}
