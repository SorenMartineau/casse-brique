#include <stdio.h>
#include <string.h>
#include "header.h"
#include <time.h>
#include <stdlib.h> /* system */
#include <windows.h> /* Sleep */
#include <conio.h> /* _kbhit, _getch */






int main()
{
    /* tableau */
    char tab[50][30] = {};
    for(int i = 0; i<50; i++){
        for(int g = 0; i<30; i++){
            tab[i][g] = " ";
        }
    }
    for(int i = 0; i<50; i++){
        tab[i][0] = "#";
    }

    /* Effacer l ecran sous Windows */
    system("cls");

    Sleep(100); // pause de 100 ms

    char tab[50][30] = {};
     


    return 0;
}