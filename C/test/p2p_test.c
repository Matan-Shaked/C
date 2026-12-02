/*************************
* WS: p2p
* Author: Matan Shaked
* Last update: 2/12/26
**************************/
/********************************************************* Standard libraries */
#include <stdio.h>      /*printf*/
/******************************************************************* Header's */
#include "p2p.h"
/******************************************************************* Define's */
#define GREEN "\033[0;32m"
#define RED   "\033[0;31m"
#define RESET "\033[0m"
/****************************************************************** Typedef's */
/******************************************************************* Struct's */
/********************************************** Helper functions declerations */
static void PrintResult(char* test_name, int passed);
/************************************************************* Main functions */
int main(void)
{

    PrintResult("Zero generals", 0 == LuckyGeneral(0));
    PrintResult("1 general", 0 == LuckyGeneral(1));
    PrintResult("2 generals", 0 == LuckyGeneral(2));
    PrintResult("3 generals", 2 == LuckyGeneral(3));
    
    PrintResult("4 generals", 0 == LuckyGeneral(4));
    PrintResult("5 generals", 2 == LuckyGeneral(5));
    PrintResult("6 generals", 4 == LuckyGeneral(6));
    PrintResult("7 generals", 6 == LuckyGeneral(7));
    /*
    */
    return 0;
}
/*********************************************** Helper functions definitions */
static void PrintResult(char* test_name, int passed)
{
    printf("%-15s : %s %s %s\n", test_name, passed ? GREEN : RED,
           passed ? "PASS" : "FAIL", RESET);
}


