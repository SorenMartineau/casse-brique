#include <stdio.h>
#include <string.h>
#include "header.h"
#include <time.h>
#include <stdlib.h> /* system */
#include <windows.h> /* Sleep */
#include <conio.h> /* _kbhit, _getch */

/* Lit une touche si disponible et la renvoie, sinon renvoie 0 */
char lireCommandeNonBloquante() {
    
    if (_kbhit()) {
        return (char)_getch();
    }
    return 0;
}


int searchCharacter(char ch, int coor[100][2], int width, int height, char tab[50][30]){

    int counter = 0;

    for (int i = 0; i < width; i++){
        for (int j = 0; j < height; j++){
            if (tab[i][j] == ch){
                coor[counter][0] = i;
                coor[counter][1] = j;
                counter++;
            }
        }
    }

    return counter;
}




void deplacePlateforme(char input, int width, int height, char tab[50][30]){

    int coor[100][2];
    int size = searchCharacter('=', coor, width, height, tab);

    if (input == 'q'){
        if (coor[0][0] != 0){
            tab[coor[0][0] - 1][coor[0][1]] = '=';
            tab[coor[size][0] - 1][coor[size][1]] = ' ';
        }
    }

    if (input == 'd'){
        if (coor[size][0] != 0){
            tab[coor[0][0] + 1][coor[0][1]] = ' ';
            tab[coor[size][0] + 1][coor[size][1]] = '=';
        }
    }
}


void affichage(int width, int height, char tab[50][30]){

    for (int i = 0; i < width; i++){
        for (int j = 0; j < height; j++){
            printf("%c", tab[i][j]);
        }
        printf("\n");
    }
}



void avancer_balle(int x, int y, int width, int height, char tab[50][30]){

    int coor[1][2];
    searchCharacter('O', coor, width, height, tab);   

    tab[coor[0][0]][coor[0][1]] = ' ';
    tab[coor[0][0] + x][coor[0][1] + y] = 'O';
}


int rebondit_balle(int * x, int * y, int width, int height, char tab[50][30]){
    
    if(x == NULL || y == NULL){
        return;
    }

    int coor_balle[1][2];
    searchCharacter('O', coor_balle, width, height, tab);  

    int coor_brique[100][2];
    int size_brique = searchCharacter('#', coor_brique, width, height, tab);

    for (int i = 0; i < size_brique; i++){
        if ((coor_balle[0][0] + 1) == coor_brique[i][0] && (coor_balle[0][1]) == coor_brique[i][1]){
            if(*x == 1){
                *x = -1;
                //casse(droite)
            }
        }

        if ((coor_balle[0][0] - 1) == coor_brique[i][0] && (coor_balle[0][1]) == coor_brique[i][1]){
            if(*x == -1){
                *x = 1;
                //casse(gauche)
            }
        }

        if ((coor_balle[0][0]) == coor_brique[i][0] && (coor_balle[0][1] + 1) == coor_brique[i][1]){
            if(*x == 1){
                *y = -1;
                //casse(bas)
            }
        }

        if ((coor_balle[0][0]) == coor_brique[i][0] && (coor_balle[0][1] - 1) == coor_brique[i][1]){
            if(*x == -1){
                *y = 1;
                //casse(haut)
            }
        }
    }

     
    if (coor_balle[0][0] == width){
        *x = -1;
    }

    if (coor_balle[0][0] == 0){
        *x = 1;
    }

    if (coor_balle[0][1] == 0){
        *y = 1;
    }

    if (coor_balle[0][0] == height-1){

        int coor_plateforme[100][2];
        int size_plateforme = searchCharacter('=', coor_plateforme, width, height, tab);

        for (int i = 0; i < size_plateforme; i++){
            if ((coor_balle[0][0] + *x) == coor_plateforme[i][0]){
                *y = -1;
                return 1;
            }
        }

        return 0; 
    }


}

