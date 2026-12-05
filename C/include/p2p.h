/***********************
* Last update: 5/12/26
************************/
#ifndef __P2P_H__
#define __P2P_H__
/********************************************************* Standard libraries */
#include <stddef.h> /*size_t*/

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

/*
*   Function
*   ********************
*   Description:
*   Program that copies all the environment variables into a new `char**` buffer 
*   in lower case and prints them.
*   
*   Parameters:
*       envp - pointer to array of strings the represent 
*              the environment variables.
*  
*   Returns:
*       none.
*  
*   Complexity:
*   Time: O(n).
*   Space: O(1).
*/
void PrintEnvVars(char** envp);

#endif/************************************** End of __P2P_H__ */
