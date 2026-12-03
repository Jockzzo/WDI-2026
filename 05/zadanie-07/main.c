#include <stdio.h>  
#include <stdlib.h>  
#include <time.h>  
  
#define WYMIAR 10  
  
static void wypelnij(int tab[WYMIAR][WYMIAR][WYMIAR]) {  
    int w;  
    int r;  
    int k;  
  
    for (w = 0; w < WYMIAR; w++) {  
        for (r = 0; r < WYMIAR; r++) {  
            for (k = 0; k < WYMIAR; k++) {  
                tab[w][r][k] = rand() % 10;  
            }  
        }  
    }  
}  
  
static void warstwy(const int tab[WYMIAR][WYMIAR][WYMIAR]) {  
    int w;  
    int r;  
    int k;  
  
    for (w = 0; w < WYMIAR; w++) {  
        printf("Warstwa %d:\n", w + 1);  
        for (r = 0; r < WYMIAR; r++) {  
            printf("|");  
            for (k = 0; k < WYMIAR; k++) {  
                printf(" %d |", tab[w][r][k]);  
            }  
            printf("\n");  
        }  
        printf("\n");  
    }  
}  
  
int main() {  
    int tab[WYMIAR][WYMIAR][WYMIAR];  
  
    srand((unsigned int)time(NULL));  
    wypelnij(tab);  
    warstwy(tab);  
  
    return 0;  
}
