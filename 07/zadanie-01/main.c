#include <stdio.h>  
#include <stdlib.h>  
#include <time.h>  
  
void menu() {  
    printf("MENU\n");  
    printf("1) Losuj liczbe\n");  
    printf("2) Koniec programu\n");  
}  
  
int losowanie() {  
  
    int min = 1;  
    int max = 100;  
  
    return min + rand() % (max - min + 1);  
  
    }  
  
int main() {  
    int opcja, liczba, zgadnij;  
  
    srand(time(NULL));  
  
    do{  
        menu();  
        scanf("%d", &opcja);  
        switch (opcja) {  
  
            case 1:  
                liczba = losowanie();  
  
                do {  
                    printf("Zgadnij liczbę:\n");  
                    scanf("%d", &zgadnij);  
                    if (zgadnij < 0 || zgadnij > 100) {  
                        printf("Liczba spoza zakresu!\n");  
                    }  
                    else if (zgadnij < liczba) {  
                        printf("Liczba jest wieksza\n");  
                    }  
                    else if (zgadnij > liczba) {  
                        printf("Liczba jest mniejsza\n");  
                    }  
                    else if (zgadnij == liczba) {  
                        printf("Trafiona!\n");  
                        return 0;  
                    }  
                } while (zgadnij != liczba);  
                break;  
  
            case 2:  
                return 0;  
  
            default:  
                printf("ERROR\n");  
                break;  
        }  
    }while(opcja != 2);  
  
  
  
  
}
