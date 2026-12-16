
#include <stdio.h>  
  
int main(void) {  
    int n;  
    int cel;  
    int krok;  
    int obecni[30];  
    int odpadli[30];  
    int l_odpadlych;  
    int aktualne;  
    int kroki2;  
    int znaleziono = 0;  
    int i;  
  
    if (scanf("%d %d", &n, &cel) != 2) {  
        return 1;  
    }  
  
    if (n < 2 || n > 30 || cel < 1 || cel > n) {  
        return 1;  
    }  
      
    for (krok = 1; krok <= n; krok++) {  
        for (i = 0; i < n; i++) {  
            obecni[i] = 1;  
        }  
  
        l_odpadlych = 0;  
        aktualne = 0;   
          
        while (l_odpadlych < n - 1) {  
            kroki2 = krok - 1;  
  
            while (kroki2> 0) {  
                aktualne = (aktualne + 1) % n;  
                if (obecni[aktualne] == 1) {  
                    kroki2--;  
                }  
            }  
            obecni[aktualne] = 0;  
            odpadli[l_odpadlych] = aktualne + 1;  
            l_odpadlych++;  
              
            while (obecni[aktualne] == 0) {  
                aktualne = (aktualne + 1) % n;  
            }  
        }  
          
        if (aktualne + 1 == cel) {  
            printf("Krok: %d\n", krok);  
            printf("Odpadaja:");  
            for (i = 0; i < n - 1; i++) {  
                printf(" %d", odpadli[i]);  
            }  
            printf("\n");  
            printf("Pozostaje: %d\n", cel);  
            znaleziono = 1;  
            break;  
        }  
    }  
  
    if (!znaleziono) {  
        printf("brak\n");  
    }  
  
    return 0;  
}
