#include <stdio.h>  
  
int szukaj(int indeks, int ile, int sum,  
           int n, int cel_ilosci, int cel_sum,  
           int wartosci[], int grupa[]) {  
    int i;  
      
    if (ile == cel_ilosci) {  
        if (sum == cel_sum) {  
            return 1;  
        }  
        return 0;  
    }  
      
    if (n - indeks < cel_ilosci - ile || sum > cel_sum) {  
        return 0;  
    }  
      
    for (i = indeks; i < n; i++) {  
        grupa[ile] = i;  
        if (szukaj(i + 1, ile + 1, sum + wartosci[i],  
                   n, cel_ilosci, cel_sum, wartosci, grupa)) {  
            return 1;  
                   }  
    }  
  
    return 0;  
}  
  
int main(void) {  
    int n;  
    int wartosci[12];  
    int grupa[6];  
    int sum = 0;  
    int i;  
  
    if (scanf("%d", &n) != 1) {  
        return 1;  
    }  
  
    if (n < 2 || n > 12 || n % 2 != 0) {  
        return 1;  
    }  
  
    for (i = 0; i < n; i++) {  
        if (scanf("%d", &wartosci[i]) != 1) {  
            return 1;  
        }  
        sum += wartosci[i];  
    }  
      
    if (sum % 2 != 0) {  
        printf("brak\n");  
        return 0;  
    }  
      
    grupa[0] = 0;  
  
    if (szukaj(1, 1, wartosci[0], n, n / 2, sum / 2, wartosci, grupa)) {  
        for (i = 0; i < n / 2; i++) {  
            if (i > 0) {  
                printf(" ");  
            }  
            printf("%d", grupa[i] + 1);  
        }  
        printf("\n");  
    } else {  
        printf("brak\n");  
    }  
  
    return 0;  
}
