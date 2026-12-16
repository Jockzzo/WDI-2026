#include <stdio.h>  
#include <stdlib.h>  
#include <time.h>  
  
int main(void) {  
    int sekr_num;  
    char sekr[5];  
    char zgadnij[5];  
    int uzy_sekr[4];  
    int uzy_zgadnij[4];  
    int x, y;  
    int proba = 0;  
    int i, j;  
  
    srand((unsigned int)time(NULL));  
    sekr_num = rand() % 10000;  
    sprintf(sekr, "%04d", sekr_num);  
  
    while (1) {  
        if (scanf("%4s", zgadnij) != 1) {  
            break;  
        }  
  
        proba++;  
        x = 0;  
        y = 0;  
  
        for (i = 0; i < 4; i++) {  
            uzy_sekr[i] = 0;  
            uzy_zgadnij[i] = 0;  
        }  
  
        for (i = 0; i < 4; i++) {  
            if (zgadnij[i] == sekr[i]) {  
                x++;  
                uzy_sekr[i] = 1;  
                uzy_zgadnij[i] = 1;  
            }  
        }  
  
        for (i = 0; i < 4; i++) {  
            if (uzy_zgadnij[i] == 0) {  
                for (j = 0; j < 4; j++) {  
                    if (uzy_sekr[j] == 0 && zgadnij[i] == sekr[j]) {  
                        y++;  
                        uzy_sekr[j] = 1;  
                        uzy_zgadnij[i] = 1;  
                        break;  
                    }  
                }  
            }  
        }  
  
        printf("%d | %d\n", x, y);  
  
        if (x == 4) {  
            printf("Wygrana w %d probach!\n", proba);  
            break;  
        }  
    }  
  
    return 0;  
}
