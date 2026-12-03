#include <stdio.h>

int main(void) {
    int liczba;
    int temp;
    int suma;
    int iloczyn;

    printf("Podaj liczbe calkowita: ");
    if (scanf("%d", &liczba) != 1) {
        printf("Blad!\n");
        return 1;
    }
    
    temp = liczba;
    if (temp < 0) {
        temp = -temp;
    }

    suma = 0;
    iloczyn = (temp == 0) ? 0 : 1;
    
    if (temp == 0) {
        suma = 0;
    } else {
        while (temp > 0) {
            suma = suma + (temp % 10);
            iloczyn = iloczyn * (temp % 10);
            temp = temp / 10;
        }
    }

    printf("Suma cyfr: %d\n", suma);
    printf("Iloczyn cyfr: %d\n", iloczyn);
    
    if (suma == liczba && iloczyn == liczba) {
        printf("Liczba %d spelnia OBA warunki.\n", liczba);
    } else if (suma == liczba) {
        printf("Liczba %d spelnia warunek I (suma).\n", liczba);
    } else if (iloczyn == liczba) {
        printf("Liczba %d spelnia warunek II (iloczyn).\n", liczba);
    } else {
        printf("Liczba %d NIE spelnia zadnego warunku.\n", liczba);
    }

    return 0;
}
