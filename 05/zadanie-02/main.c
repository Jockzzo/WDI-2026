#include <stdio.h>

int main(void) {
    const char ascii[10] = {48, 49, 50, 51, 52, 53, 54, 55, 56, 57};
    char napis[20];
    int liczba;
    int ujemna;
    int i;
    int j;
    char tmp;

    printf("Podaj liczbe calkowita: ");
    scanf("%d", &liczba);

    if (liczba == 0) {
        napis[0] = ascii[0];
        napis[1] = '\0';
        printf("Lancuch znakow: %s\n", napis);
        return 0;
    }

    ujemna = 0;
    if (liczba < 0) {
        ujemna = 1;
        liczba = -liczba;
    }

    i = 0;
    while (liczba > 0) {
        napis[i] = ascii[liczba % 10];
        i++;
        liczba = liczba / 10;
    }

    if (ujemna) {
        napis[i] = 45; 
        i++;
    }
    napis[i] = '\0';

    j = 0;
    i--;
    while (j < i) {
        tmp = napis[j];
        napis[j] = napis[i];
        napis[i] = tmp;
        j++;
        i--;
    }

    printf("Lancuch znakow: %s\n", napis);
    return 0;
}
