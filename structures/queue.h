#ifndef QUEUE_H
#define QUEUE_H
#include"node.h"

typedef struct int_node Inode; 

/**
 * @brief Linked list data structure for a single queue of integers.
 */

struct int_queue
{
    Inode * head; /** Pointer for head node of the queue structure.*/
    Inode * tail; /** Pointer for tail node of the queue structure.*/
};

typedef struct int_queue Iqueue;

/**
 * @brief Creates an empty queue using a linked list.
 * 
 * @note By default, 'empty == 1'
 * @note The pointer for next node of 'head' node is the 'tail' node, which by default is NULL pointer
 * 
 * @return Pointer for the newly empty queue.
 */

Iqueue * empty_queue_gen(void);

/**
 * @brief Prints the elements of a queue.
 * 
 * @param queue pointer for a queue of integer elements
 * 
 * @note If the queue is empty, it prints a warning message.
 */

void print_queue(Iqueue * queue);

/**
 * @brief Insert a new node with the specified integer element at the queue.
 * 
 * @param queue double pointer for a queue using a linked list of integer elements.
 * @param sample integer element to be insert at queue.
 * 
 */

void enqueue(Iqueue ** queue, int sample);

/**
 * @brief Remove the first node of the queue.
 * 
 * @param queue double pointer for a queue using a linked list of integer elements.
 * 
 * @note If the queue is empty, it prints a warning message.
 */

void dequeue(Iqueue ** queue);

/**
 * @brief Counnts thw number of elements of queue.
 * 
 * @param queue pointer for a queue implemented using a linked list of integer elements.
 * 
 * @return the queue number of elements.
 */

int len(Iqueue * queue);

/**
 * @brief return the head element of a queue.
 */

int head(Iqueue * queue);

/**
 * @brief return the tail element of a queue.
 */

int tail(Iqueue * queue);

/**
 * @brief Convert an integer array to a queue data structure of integer elements.
 * 
 * @param length integer value representing the array number of elements
 * @param vec pointer to an array of integer elements
 * 
 * @note If length <= 0, prints an warning message and exit program
 * 
 * @return pointer to a new queue data structure with the array elements
 */

Iqueue * vec2queue(int length, int vec[]);

/**
 * @brief Convert an queue node data structure of integer elements to an integer array.
 * 
 * @param length integer value representing the number of elements of the queue.
 * @param queue pointer for a queue node data structure of integer elements.
 * 
 * @note If length <= 0, prints an warning message and exit program.
 * @note If the queue is empty, prints an warning message and exit program.
 * 
 * @return pointer to a new integer array data structure with the queue elements.
 */

int * queue2vec(int length, Iqueue * queue);
#endif