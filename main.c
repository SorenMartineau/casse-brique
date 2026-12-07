#include <stdio.h>
#include <string.h>
#include "header.h"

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


    return 0;
}