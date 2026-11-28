#include<stdio.h>
#include<stdlib.h>
#include"../structures/queue_algorithms.cpp"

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

/*TESTES*/

int main()
{
    Iqueue * queue1;
    queue1 = empty_queue_gen();
    enqueue(&queue1, 1);
    enqueue(&queue1, 3);
    enqueue(&queue1, 8);
    enqueue(&queue1, 147);
    enqueue(&queue1, 190);
    printf("%d\n", Qlinear(147, queue1));
    return 0;
}