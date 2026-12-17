/*************************
* WS: functions
* Author: Matan Shaked
* Last update: 17/12/26
**************************/
/********************************************************* Standard libraries */
#include <stdio.h> /*getchar, fprintf*/
#include <stdlib.h> /*system*/
#include <stddef.h> /*size_t*/

/******************************************************************* Header's */
#include "functions.h"
/******************************************************************* Define's */
#define ESC (27)
#define ASCII_SIZE (256)
/****************************************************************** Typedef's */
typedef void(*op_func)(void);

/********************************************** Helper functions declerations */
void PrintA(void);
void PrintT(void);
void PrintESC(void);
void PrintNothing(void);
void InitLut(op_func* func_ptr_arr);

/************************************************************* Main functions */
void PrintKeysIfElseEdition(void)
{
    int c = '\0';
    system("stty -icanon -echo");
    while (ESC != (c = getchar()))
    {
        if ('A' == c)
        {
            fprintf(stdout, "%s\n", "A-pressed");
        }
        else if ('T' == c)
        {
            fprintf(stdout, "%s\n", "T-pressed");
        }
    }

    fprintf(stdout, "%s\n", "ESC-pressed");
    system("stty icanon echo");

    return;
}

void PrintKeysSwitchCaseEdition(void)
{
    int c = '\0';
    system("stty -icanon -echo");
    while (ESC != (c = getchar()))
    {
        switch (c)
        {
            case 'A':
            {
                fprintf(stdout, "%s\n", "A-pressed");
                break;
            }
            case 'T':
            {
                fprintf(stdout, "%s\n", "T-pressed");
                break;
            }
        }
    }

    fprintf(stdout,"%s\n", "ESC-pressed");
    system("stty icanon echo");

    return;
}

void PrintKeysLUTEdition(void)
{
    op_func func_ptr_arr[ASCII_SIZE];
    int c = '\0';
    InitLut(func_ptr_arr);
    system("stty -icanon -echo");
    while (ESC != (c = getchar()))
    {
        func_ptr_arr[c]();
    }

    func_ptr_arr[c]();
    system("stty icanon echo");
    return;
}

/*********************************************** Helper functions definitions */
void InitLut(op_func* func_ptr_arr)
{
    size_t i = 0;
    for (i = 0; i < ASCII_SIZE; ++i)
    {
        func_ptr_arr[i] = &PrintNothing;
    }

    func_ptr_arr['A'] = &PrintA;
    func_ptr_arr['T'] = &PrintT;
    func_ptr_arr[ESC] = &PrintESC;
    
    return;
}

void PrintA(void)
{
    fprintf(stdout, "%s\n", "A-pressed");
    return;
}

void PrintT(void)
{
    fprintf(stdout, "%s\n", "T-pressed");
    return;
}

void PrintESC(void)
{

    fprintf(stdout, "%s\n", "ESC-pressed");
    system("stty icanon echo");
    return;
}

void PrintNothing(void)
{
    return;
}