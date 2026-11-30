/**
 * @brief Binary search for sorted array of integers.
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

int Vbinary(int elem, int length, int vector[]);