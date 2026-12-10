#include <stdio.h>  
  
#define MAX 6  
  
void wczytaj(double M[MAX][MAX], int *w, int *k) {  
    int i, j;  
    scanf("%d %d", w, k);  
    for (i = 0; i < *w; i++) {  
        for (j = 0; j < *k; j++) {  
            scanf("%lf", &M[i][j]);  
        }  
    }  
}  
  
void wypisz(double M[MAX][MAX], int w, int k) {  
    int i, j;  
    for (i = 0; i < w; i++) {  
        for (j = 0; j < k; j++) {  
            printf("%6.2f ", M[i][j]);  
        }  
        printf("\n");  
    }  
}  
  
int mnoz(double A[MAX][MAX], int wA, int kA,  
         double B[MAX][MAX], int wB, int kB,  
         double C[MAX][MAX], int *wC, int *kC) {  
    int i, j, k;  
    if (kA != wB) {  
        return -1;  
    }  
    *wC = wA;  
    *kC = kB;  
    for (i = 0; i < wA; i++) {  
        for (j = 0; j < kB; j++) {  
            C[i][j] = 0;  
            for (k = 0; k < kA; k++) {  
                C[i][j] += A[i][k] * B[k][j];  
            }  
        }  
    }  
    return 0;  
}  
  
int main() {  
    double A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];  
    int wA, kA, wB, kB, wC, kC;  
  
    printf("Podaj wymiary i elementy macierzy A:\n");  
    wczytaj(A, &wA, &kA);  
  
    printf("Podaj wymiary i elementy macierzy B:\n");  
    wczytaj(B, &wB, &kB);  
  
    if (mnoz(A, wA, kA, B, wB, kB, C, &wC, &kC) == -1) {  
        printf("Blad!\n");  
        return 1;  
    }  
  
    printf("Wynik A * B:\n");  
    wypisz(C, wC, kC);  
    return 0;  
}
