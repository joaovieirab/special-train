#include"stack.h"
#include<stdlib.h>
#include<stdio.h>

Istack * empty_stack_gen()
{
    Istack * new_stack;
    new_stack = (Istack *) malloc(sizeof(Istack));
    new_stack->top = (Inode *) malloc(sizeof(Inode));
    new_stack->top->empty = 1;
    new_stack->top->next = NULL;
    return new_stack;
}

void push(Istack ** stack, int new_elem)
{
    Inode * new_node;
    new_node = (Inode *) malloc(sizeof(Inode));
    new_node->elem = new_elem;
    if((*stack)->top->empty == 1)
    {
        new_node->next = NULL;
        (*stack)->top = new_node;
        (*stack)->top->empty = 0;
    }
    else
    {
        new_node->next = (*stack)->top;
        (*stack)->top = new_node;
    }
}

void print_stack(Istack * stack)
{
    if(stack->top->empty == 1)
        printf("The stack is empty");
    Inode * cursor;
    for(cursor = stack->top; cursor != NULL; cursor = cursor->next)
        printf("%d\n", cursor->elem);
}

int top(Istack * stack)
{
    if(stack->top->empty == 1)
    {
        printf("The stack is empty!\n");
        exit(-1);
    }
    return stack->top->elem;
};

void pop(Istack ** stack)
{
    if((*stack)->top->empty == 1)
        printf("The stack is emmpty!\n");
    else
    {
        Inode  * trash;
        trash = (*stack)->top;
        (*stack)->top = (*stack)->top->next;
        free(trash);
    }
}

int len(Istack * stack)
{
    Inode * cursor;
    int length;
    length = 0;
    for(cursor = stack->top; cursor != NULL; cursor = cursor->next)
        length++;
    return length;
}

Istack * vec2stack(int length, int vec[])
{
    if(length <=  0)
    {
        printf("Array length out of bounds. length should be greater then 1\n");
        exit(-1);
    }
    else
    {
        Istack * new_stack;
        new_stack = (Istack *) malloc(sizeof(Istack));
        new_stack->top = (Inode *) malloc(sizeof(Inode));
        new_stack->top->empty = 0;
        new_stack->top->elem = vec[0];
        Inode * cursor, * new_node;
        cursor = new_stack->top;
        int i;
        for(i = 1; i < length; i++)
        {
            new_node = (Inode *) malloc(sizeof(Inode));
            new_node->elem = vec[i];
            new_node->empty = 0;
            cursor->next = new_node;
            cursor = new_node;
        }
        cursor->next = NULL;
        return new_stack;
    }
}

int * stack2vec(int length, Istack * stack)
{
    if(stack->top->empty == 1)
    {
        printf("The queue is empty\n");
        exit(-1);
    }
    if(length <=  0)
    {
        printf("Array length out of bounds. length should be greater then 1\n");
        exit(-1);
    }
    else
    {
        int * new_vec;
        new_vec = (int *) malloc((length + 1)*sizeof(int));
        Inode * cursor;
        int i;
        i = 0;
        for(cursor = stack->top; cursor != NULL; cursor = cursor->next)
        {
            new_vec[i] = cursor->elem;
            i++;
        }
        return new_vec;
    }
}