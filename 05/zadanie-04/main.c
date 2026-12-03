#include <stdio.h>  
#include <ctype.h>  
  
static int samogloska(char znak) {  
    unsigned char c;  
  
    c = (unsigned char)tolower((unsigned char)znak);  
  
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y') {  
        return 1;  
        }  
  
    return 0;  
}  
  
int main(void) {  
    char slowo[21];  
    int i;  
    int licznik;  
  
    printf("Podaj jedno slowo: ");  
    if (scanf("%20s", slowo) != 1) {  
        printf("Blad!\n");  
        return 1;  
    }  
  
    i = 0;  
    licznik = 0;  
  
    while (slowo[i] != '\0') {  
        if (samogloska(slowo[i])) {  
            licznik++;  
        }  
        i++;  
    }  
  
    printf("Liczba samoglosek: %d\n", licznik);  
  
    return 0;  
}
