#include <stdio.h>  
#include <stdlib.h>  
#include <time.h>  
  
int main(void) {  
    int wylosowana;  
    char kod[5];  
    char proba[5];  
    int uzy_kod[4];  
    int uzy_proba[4];  
    int trafione, trafione_inna;  
    int liczba_prob = 0;  
    int i, j;  
  
    srand((unsigned int)time(NULL));  
    wylosowana = rand() % 10000;  
    sprintf(kod, "%04d", wylosowana);  
  
    while (1) {  
        if (scanf("%4s", proba) != 1) {  
            break;  
        }  
  
        liczba_prob++;  
        trafione = 0;  
        trafione_inna = 0;  
  
  
        for (i = 0; i < 4; i++) {  
            uzy_kod[i] = 0;  
            uzy_proba[i] = 0;  
        }  
  
  
        for (i = 0; i < 4; i++) {  
            if (proba[i] == kod[i]) {  
                trafione++;  
                uzy_kod[i] = 1;  
                uzy_proba[i] = 1;  
            }  
        }  
  
        for (i = 0; i < 4; i++) {  
            if (uzy_proba[i] == 0) {  
                for (j = 0; j < 4; j++) {  
                    if (uzy_kod[j] == 0 && proba[i] == kod[j]) {  
                        trafione_inna++;  
                        uzy_kod[j] = 1;  
                        uzy_proba[i] = 1;  
                        break;  
                    }  
                }  
            }  
        }  
  
        printf("%d | %d\n", trafione, trafione_inna);  
  
        if (trafione == 4) {  
            printf("Wygrana w %d probach!\n", liczba_prob);  
            break;  
        }  
    }  
  
    return 0;  
}
