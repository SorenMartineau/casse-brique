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



void direction_balle(char tab [50][30], int position[4]){
    char tab_speculatif [3][3];
    int gauche = 0;
    int diag
    if(tab_speculatif[1])


}

void avancer_balle(int x, int y, int width, int height, char tab[50][30]){

    int coor[100][2];
    int size = searchCharacter('O', coor, width, height, tab);   

    tab[coor[0][0]][coor[0][1]] = ' ';
    tab[coor[size][0] + x][coor[size][1] + y] = 'O';
}


void casser_briques(char tab[50][30], int position_balle[4], int position_brique[4]){
    // la fonction attend deux tableaux position balle et briques avec les tableaux int de coordonées int[x, y]
    int bloc_casse_x = 0;
    int bloc_casse_y = 0;

    if(position_brique[1] == position_balle[1]-1){
         bloc_casse_x = position_brique[0];
         bloc_casse_y = position_brique[1];
        tab[bloc_casse_x][bloc_casse_y]=' ';
    }
    return;
    // ne pas oublier de mettre dans le main un compteur qui compte le nb de briques casées
}



