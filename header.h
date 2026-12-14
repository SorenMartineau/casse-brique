#ifndef HEADER 
#define HEADER 


char lireCommandeNonBloquante();
int searchCharacter(char ch, int coor[100][2], int width, int height, char tab[50][30]);
void deplacePlateforme(char input, int width, int height, char tab[50][30]);
void affichage(int width, int height, char tab[50][30]);
void avancer_balle(int x, int y, int width, int height, char tab[50][30]);
int rebondit_balle(int * x, int * y, int width, int height, char tab[50][30]);

#endif