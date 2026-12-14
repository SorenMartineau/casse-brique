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




void deplacePlateforme(char input, int width, int height, char tab[50][30], ){

    int coor[100][2];
    int counter = searchCharacter('=', coor[100][2], width, height, tab);



    if (input == 'q'){
        
    }

}

void directionballe(char tab [50][30], int position[4], int coor[100][2]){
    char tab_speculatif [3][3];
    int diagGaucheHaut = 0;
    int diagDroiteHaut = 0;
    int diagDroiteBas = 0;
    int diagGaucheBas = 0;

    if()
}



void deplacePlateforme(char input, int width, int height, char tab[50][30]){

    int coor[100][2];
    int counter = searchCharacter('=', coor[100][2], width, height, tab);



    if (input == 'q'){
        
    }

<<<<<<< HEAD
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

void avancer_balle(char tab[50][30]){

=======
}
>>>>>>> c677ef1cd95058e2de1f39dbbcd5b366101147e5
