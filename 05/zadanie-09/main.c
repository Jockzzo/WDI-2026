#include <stdio.h>  
  
#define MAX 6  
  
void wczytaj_rozmiar(int *w, int *k) {  
    do {  
        printf("Podaj liczbe wierszy i kolumn %d: ", MAX);  
        scanf("%d %d", w, k);  
    } while (*w < 1 || *w > MAX || *k < 1 || *k > MAX);  
}  
  
void wczytaj_macierz(int m[MAX][MAX], int w, int k)  
{  
    int i, j;  
  
    printf("Podaj elementy macierzy:\n");  
    for (i = 0; i < w; i++) {  
        for (j = 0; j < k; j++) {  
            scanf("%d", &m[i][j]);  
        }  
    }  
}  
  
void wypisz_macierz(int m[MAX][MAX], int w, int k)  
{  
    int i, j;  
  
    printf("\nMacierz:\n");  
    for (i = 0; i < w; i++) {  
        for (j = 0; j < k; j++) {  
            printf("%4d ", m[i][j]);  
        }  
        printf("\n");  
    }  
}  
  
int main() {  
    int m[MAX][MAX];  
    int w, k;  
  
    wczytaj_rozmiar(&w, &k);  
    wczytaj_macierz(m, w, k);  
    wypisz_macierz(m, w, k);  
  
    return 0;  
}
