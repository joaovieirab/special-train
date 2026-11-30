#include"../structures/queue.h"
#include"../structures/stack.h"

/**
 * @brief Linear search for sorted array of integers.
 * 
 * @param elem Integer value to be searched.
 * @param length Integer value for the array number of elements.
 * @param vector array of integer elements.
 * 
 * @note The algorithm only aplies for a ascending array.
 * @note If the element is not in array, it returns the length of array, which 
 *       is equal to "+ infinity".
 * @note By default, the first position is equal to '0'
 * 
 * @return the position in the array of the specified element.
 */

int Vlinear(int elem, int length, int vector[]);

/**
 * @brief Linear search for sorted queue node data structure of integers elements.
 * 
 * @param sample Integer value to be searched.
 * @param queue Pointer for a queue node data structure of integer elements.
 * 
 * @note The algorithm only aplies for a ascending queue data structure.
 * @note If the queue is empty, prints an warning message and exit the program.
 * @note By default, the first position is equal to '0'
 * 
 * @return the position in the queue of the specified element.
 */

int Qlinear(int sample, Iqueue * queue);

/**
 * @brief Linear search for sorted stack node data structure of integers elements.
 * 
 * @param sample Integer value to be searched.
 * @param queue Pointer for a stack node data structure of integer elements.
 * 
 * @note The algorithm only aplies for a ascending stack node data structure.
 * @note If the stack is empty, prints an warning message and exit the program.
 * @note By default, the first position is equal to '0'
 * 
 * @return the position in the stack of the specified element.
 */

int Slinear(int sample, Istack * stack);