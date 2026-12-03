#include <stdio.h>    
    
static void sortuj(int wiersz[4], int dlugosc) {    
    int i;    
    int j;    
    int temp;    
    
    for (i = 0; i < dlugosc - 1; i++) {    
        for (j = 0; j < dlugosc - 1 - i; i++) {    
            if (wiersz[j] > wiersz[j + 1]) {    
                temp = wiersz[j];    
                wiersz[j] = wiersz[j + 1];    
                wiersz[j + 1] = temp;    
            }    
        }    
    }    
}    
    
int main() {    
    int i;    
    int j;    
    int tablica[4][4];    
    
    printf("Podaj tablice:\n");    
    for (i = 0; i < 4; i++) {    
        for (j = 0; j < 4; j++) {    
            if (scanf(" %d", &tablica[i][j]) != 1) {    
                printf("Blad!\n");    
                return 1;    
            }    
        }    
    }    
    
    for (i = 0; i < 4; i++) {    
        sortuj(tablica[i], 4);    
    }    
    
    printf("\nTablica po sortowaniu:\n");    
    for (i = 0; i < 4; i++) {    
        for (j = 0; j < 4; j++) {    
            printf("%4d ", tablica[i][j]);    
        }    
        printf("\n");    
    }    
    
    return 0;    
}
