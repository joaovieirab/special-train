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

/*TESTES*/

int main()
{
    /*Iqueue * queue1;
    queue1 = empty_queue_gen();
    enqueue(&queue1, 1);
    enqueue(&queue1, 3);
    enqueue(&queue1, 8);
    enqueue(&queue1, 147);
    enqueue(&queue1, 190);
    printf("%d\n", Qlinear(147, queue1));*/
    Istack * stack1;
    stack1 = empty_stack_gen();
    push(&stack1, 190);
    push(&stack1, 147);
    push(&stack1, 8);
    push(&stack1, 3);
    push(&stack1, 1);
    printf("%d\n", Slinear(147, stack1));
    print_stack(stack1);
    return 0;
}