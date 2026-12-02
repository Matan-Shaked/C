/***********************
* Last update: 2/12/26
************************/
#ifndef __P2P_H__
#define __P2P_H__
/********************************************************* Standard libraries */
#include <stddef.h> /*size_t*/
/******************************************************************* Header's */
/****************************************************************** Typedef's */
/******************************************************************* Struct's */ 
/************************************************************** Main function */


/*
*   Function
*   ********************
*   Description:
*   Generals are standing in a circle and they have 1 sword.
*   The first general stans the next one in line that is alive, and passes the
*   sword to the next living general.
*   The user responsible to pass to the function non-negative number of generals
*   and the function returns the index of the last general standing.
*   
*   Parameters:
*       generals - the starting number of the generals standing in a circle.
*  
*   Returns:
*       On success: The index of the of the last general standing.
*       On failure: -1.
*  
*   Complexity:
*   Time: O(n).
*   Space: O(1).
*/
int LuckyGeneral(size_t generals);



#endif/************************************** End of __P2P_H__ */
