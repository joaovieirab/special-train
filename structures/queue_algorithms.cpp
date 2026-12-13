#include"queue.h"
#include<stdio.h>
#include<stdlib.h>

Iqueue * empty_queue_gen()
{
    Iqueue * new_queue;
    new_queue = (Iqueue *) malloc(sizeof(Iqueue));
    new_queue->head = (Inode *) malloc(sizeof(Inode));
    new_queue->tail = (Inode *) malloc(sizeof(Inode));
    new_queue->head->empty = 1;
    new_queue->head->next = new_queue->tail;
    new_queue->tail = NULL;
    return new_queue;
}

void print_queue(Iqueue * queue)
{
    if(queue->head->empty == 1)
        printf("The list is empty!\n") ;
    else
    {
        Inode * cursor;
        for(cursor = queue->head; cursor != NULL; cursor = cursor->next)
            printf("%d\n", cursor->elem);
    }
}

void enqueue(Iqueue ** queue, int sample)
{
    if((*queue)->head->empty == 1)
    {
        (*queue)->head->elem = sample;
        (*queue)->head->empty = 0;
        (*queue)->tail = (*queue)->head;
    }
    else
    {
        Inode * new_node;
        new_node = (Inode *) malloc(sizeof(Inode));
        new_node->elem = sample;
        new_node->empty = 0;
        new_node->next = NULL;
        if((*queue)->tail != NULL)
            (*queue)->tail->next = new_node;
        else
            (*queue)->head->next = new_node;
        (*queue)->tail = new_node;
    }
}

void dequeue (Iqueue ** queue)
{
    if((*queue)->head->empty == 1)
        printf("The queue is alreay empty\n");
    else
    {
        Inode * trash;
        trash = (*queue)->head;
        (*queue)->head = (*queue)->head->next;
        free(trash);
    }
}

int len(Iqueue * queue)
{
    int queue_length;
    Inode * cursor;
    queue_length = 0;
    for(cursor = queue->head; cursor != NULL; cursor = cursor->next)
        queue_length++;
    return queue_length;
}

int head(Iqueue * queue)
{
    return queue->head->elem;
}

int tail(Iqueue * queue)
{
    return queue->tail->elem;
}

Iqueue * vec2queue(int length, int vec[])
{
    if(length <=  0)
    {
        printf("Array length out of bounds. length should be greater then 1\n");
        exit(-1);
    }
    else
    {
        Iqueue * new_queue;
        new_queue = (Iqueue *) malloc(sizeof(Iqueue));
        new_queue->head = (Inode *) malloc(sizeof(Inode));
        new_queue->head->empty = 0;
        new_queue->head->elem = vec[0];
        new_queue->tail = (Inode *) malloc(sizeof(Inode));
        int i;
        Inode * new_node, * cursor;
        cursor = new_queue->head;
        for(i = 1; i < length; i++)
        {
            new_node = (Inode *) malloc(sizeof(Inode));
            new_node->elem = vec[i];
            new_node->empty = 0;
            cursor->next = new_node;
            cursor = new_node;
        }
        cursor->next = NULL;
        new_queue->tail = cursor;
        return new_queue;   
    }
}

int * queue2vec(int length, Iqueue * queue)
{
    if(queue->head->empty == 1)
    {
        printf("The list is empty!\n");
        exit(-1);
    }
    int * new_vec;
    new_vec = (int *) malloc((length + 1)*sizeof(int));
    Inode * cursor;
    int i;
    i = 0;
    for(cursor = queue->head; cursor != NULL; cursor = cursor->next)
    {
        new_vec[i] = cursor->elem;
        i++;
    }
    return new_vec;
}

int main()
{
    int vec[] = {1, 456, 789, 12, 156};
    Iqueue * queue1;
    queue1 = vec2queue(5, vec);
    int * new_vec;
    new_vec = queue2vec(5, queue1);
    int i;
    for(i = 0; i < 5; i++)
        printf("%d\n", new_vec[i]);
    //print_queue(queue1);
    return 0;
}

