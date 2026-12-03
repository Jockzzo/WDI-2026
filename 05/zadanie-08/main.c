#include <stdio.h>  
#include <stdlib.h>  
#include <time.h>  
  
int main() {  
    int tab[3][3][3][3][3];  
    int zb, ze, ko, wa, wi;  
    int nowa_wartosc;  
  
    srand((unsigned int)time(NULL));  
  
    for (zb = 0; zb < 3; zb++) {  
        for (ze = 0; ze < 3; ze++) {  
            for (ko = 0; ko < 3; ko++) {  
                for (wa = 0; wa < 3; wa++) {  
                    for (wi = 0; wi < 3; wi++) {  
                        tab[zb][ze][ko][wa][wi] = rand() % 100;  
                    }  
                }  
            }  
        }  
    }  
  
    printf("Podaj wartosci ZBIOR, ZESTAW, KOSTKA, WARSTWA: ");  
    scanf("%d %d %d %d", &zb, &ze, &ko, &wa);  
  
    for (wi = 0; wi < 3; wi++) {  
        printf("WIERSZ %d: %d\n", wi, tab[zb][ze][ko][wa][wi]);  
    }  
  
    printf("\nKtory WIERSZ edytowac i na jaka wartosc? ");  
    scanf("%d %d", &wi, &nowa_wartosc);  
  
    tab[zb][ze][ko][wa][wi] = nowa_wartosc;  
  
    printf("\nPo zmianie:\n");  
    for (wi = 0; wi < 3; wi++) {  
        printf("WIERSZ %d: %d\n", wi, tab[zb][ze][ko][wa][wi]);  
    }  
  
    return 0;  
}
