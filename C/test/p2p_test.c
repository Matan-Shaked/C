/*************************
* WS: p2p
* Author: Matan Shaked
* Last update: 5/12/26
**************************/
/********************************************************* Standard libraries */
#include <stdio.h>      /*printf, fprintf*/
#include <stdbool.h>      /*bool*/

/******************************************************************* Header's */
#include "p2p.h"
/******************************************************************* Define's */
#define GREEN "\033[0;32m"
#define RED   "\033[0;31m"
#define RESET "\033[0m"

/********************************************** Helper functions declerations */
static void PrintResult(char* test_name, int passed);

/************************************************************* Main functions */
int main(int argc, char** argv, char** envp)
{
    (void)argc;
    (void)argv;
    PrintEnvVars(envp);

    fprintf(stdout, "The size of char is %lu bytes\n", sizeof(char));
    fprintf(stdout, "The size of int is %lu bytes\n", sizeof(int));
    fprintf(stdout, "The size of double is %lu bytes\n", sizeof(double));
    fprintf(stdout, "The size of float is %lu bytes\n", sizeof(float));
    fprintf(stdout, "The size of pointer is %lu bytes\n", sizeof(char*));
    fprintf(stdout, "The size of bool is %lu bytes\n", sizeof(bool));
    fprintf(stdout, "The size of void* is %lu bytes\n", sizeof(void*));

    PrintResult("Zero generals", 0 == LuckyGeneral(0));
    PrintResult("1 general", 0 == LuckyGeneral(1));
    PrintResult("2 generals", 0 == LuckyGeneral(2));
    PrintResult("3 generals", 2 == LuckyGeneral(3));
    PrintResult("4 generals", 0 == LuckyGeneral(4));
    PrintResult("5 generals", 2 == LuckyGeneral(5));
    PrintResult("6 generals", 4 == LuckyGeneral(6));
    PrintResult("7 generals", 6 == LuckyGeneral(7));
    return 0;
}
/*********************************************** Helper functions definitions */
static void PrintResult(char* test_name, int passed)
{
    printf("%-15s : %s %s %s\n", test_name, passed ? GREEN : RED,
           passed ? "PASS" : "FAIL", RESET);
}