/***********************
* Last update: 17/12/26
************************/
#ifndef __FUNCTIONS_H__
#define __FUNCTIONS_H__
/************************************************************** Main function */
/*
*   Function
*   ********************
*   Description:
*   Function that examins the input of the user, char by char.
*   When the `A` or `T` keys are pressed, 'A-pressed' or 'T-pressed' will 
*   respectively be displayedT in the terminal.
*   When `Esc` is pressed, the program exits.
*   All other keys will not be displayed when typed by the user.
*   Implemented with if-else mechanism.

*   Parameters:
*   none.
*  
*   Returns:
*   none. 
*   
*   Complexity:
*   Time: O(1).
*   Space: O(1).
*/
void PrintKeysIfElseEdition(void);

/*
*   Function
*   ********************
*   Description:
*   Function that examins the input of the user, char by char.
*   When the `A` or `T` keys are pressed, 'A-pressed' or 'T-pressed' will 
*   respectively be displayedT in the terminal.
*   When `Esc` is pressed, the program exits.
*   All other keys will not be displayed when typed by the user.
*   Implemented with switch-case mechanism.

*   Parameters:
*   none.
*  
*   Returns:
*   none. 
*   
*   Complexity:
*   Time: O(1).
*   Space: O(1).
*/
void PrintKeysSwitchCaseEdition(void);

/*
*   Function
*   ********************
*   Description:
*   Function that examins the input of the user, char by char.
*   When the `A` or `T` keys are pressed, 'A-pressed' or 'T-pressed' will 
*   respectively be displayedT in the terminal.
*   When `Esc` is pressed, the program exits.
*   All other keys will not be displayed when typed by the user.
*   Implemented with LUT mechanism.

*   Parameters:
*   none.
*  
*   Returns:
*   none. 
*   
*   Complexity:
*   Time: O(1).
*   Space: O(1).
*/
void PrintKeysLUTEdition(void);
#endif/************************************** End of __FUNCTIONS_H__ */
