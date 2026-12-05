/*************************
* WS: p2p
* Author: Matan Shaked
* Last update: 5/12/26
**************************/
/********************************************************* Standard libraries */
#include <stdlib.h> /*malloc, free*/
#include <string.h>  /*strcpy*/
#include <stdio.h>   /*fprintf, size_t, NULL, BUFSIZ*/
#include <ctype.h>   /*tolower*/

/******************************************************************* Header's */
#include "p2p.h"

/********************************************** Helper functions declerations */
void CircularRun(char* starting_point, char** runner, size_t capacity);

/************************************************************* Main functions */
int LuckyGeneral(size_t generals)
{
    size_t alive_generals = generals;
    size_t i = 0;
    char* init_array_runner = NULL; 
    char* sword_runner = NULL;
    size_t last_general_idx = 0;

    char* life_array = (char*)malloc(sizeof(char) * generals);
    if (NULL == life_array)
    {
        return -1;
    }
    
    if (0 == generals)
    {
        return last_general_idx;
    }

    init_array_runner = life_array; 
    sword_runner = life_array;

    for (i = 0; i < generals; ++i)
    {
        *init_array_runner = 1;
        ++init_array_runner;   
    }
    
    while (alive_generals > 1)
    {
        char* killed_runner = sword_runner;
        CircularRun(life_array, &killed_runner, generals);

        while (0 == *killed_runner)
        {
            CircularRun(life_array, &killed_runner, generals);
        }

        *killed_runner = 0;
        --alive_generals;
        sword_runner = killed_runner;

        while (0 == *sword_runner)
        {
            CircularRun(life_array, &sword_runner, generals);
        }
    }

    last_general_idx = sword_runner - life_array;
    free(life_array);
    return last_general_idx;
}

void PrintEnvVars(char** envp)
{

    while (NULL != *envp)
    {
        char buffer[BUFSIZ] = {0};
        char* buffer_runner = buffer;
        strcpy(buffer, *envp);  
        
        while ('\0' != *buffer_runner)
        {
            *buffer_runner = tolower(*buffer_runner);
            ++buffer_runner;
        }
        
        fprintf(stdout, "%s\n", buffer);
        ++envp;
    }
}

/*********************************************** Helper functions definitions */
void CircularRun(char* starting_point, char** runner, size_t capacity)
{
    if ((starting_point + (capacity - 1)) == *runner)
    {
        *runner = starting_point;
    }    
    else
    {
        ++(*runner);
    }

    return;
}