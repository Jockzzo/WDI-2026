#include <stdio.h>  
#include <stdlib.h>  
#include <string.h>  
#include <time.h>  
  
enum Kategoria { TRAMPKARZ, JUNIOR, SENIOR };  
enum StanMeczu { ZAPLANOWANY, ROZEGRANY, ODWOLANY };  
enum Rezultat { WYGRANA, PRZEGRANA, REMIS };  
  
struct pilkarz {  
    char imie[50];  
    char nazwisko[50];  
    int wiek;  
    enum Kategoria kategoria;  
    int id_druzyny;  
};  
  
struct druzyna {  
    char nazwa[50];  
    enum Kategoria kategoria;  
    int pilkarze[5];  
    int ilu_pilkarzy;  
};  
  
struct mecz {  
    int gosp;  
    int gosc;  
    enum StanMeczu stan;  
    enum Rezultat rezultat;  
    union {  
        int gole[2];  
        char powod[50];  
    } dane;  
};  
  
struct liga {  
    char nazwa[50];  
    enum Kategoria kategoria;  
    int druzyny[4];  
    int ile_druzyn;  
    struct mecz mecze[6];  
    int ile_meczow;  
};  
  
struct pilkarz baza_pilkarzy[20];  
int ilu_pilkarzy = 0;  
  
struct druzyna baza_druzyn[4];  
int ile_druzyn = 0;  
  
struct liga moja_liga;  
int liga_aktywna = 0;  
  
const char *kat_str(enum Kategoria k) {  
    if (k == TRAMPKARZ) {  
        return "TRAMPKARZ";  
    }  
    if (k == JUNIOR) {  
        return "JUNIOR";  
    }  
    return "SENIOR";  
}  
  
enum Kategoria wyznacz_kat(int wiek) {  
    if (wiek <= 14) {  
        return TRAMPKARZ;  
    }  
    if (wiek <= 18) {  
        return JUNIOR;  
    }  
    return SENIOR;  
}  
  
void demo_etap_1_2() {  
    struct pilkarz p;  
    struct druzyna d;  
    struct mecz m1, m2;  
  
    strcpy(p.imie, "Jan");  
    strcpy(p.nazwisko, "Kowalski");  
    p.wiek = 17;  
    p.kategoria = wyznacz_kat(p.wiek);  
  
    strcpy(d.nazwa, "Orly");  
    d.kategoria = JUNIOR;  
    d.pilkarze[0] = 0;  
    d.ilu_pilkarzy = 1;  
  
    printf("Etap 1 -> Pilkarz: %s %s (%d lat, %s) | Druzyna: %s (%s)\n",  
           p.imie, p.nazwisko, p.wiek, kat_str(p.kategoria), d.nazwa, kat_str(d.kategoria));  
  
    m1.stan = ROZEGRANY;  
    m1.dane.gole[0] = 2;  
    m1.dane.gole[1] = 1;  
    m1.rezultat = WYGRANA;  
  
    m2.stan = ODWOLANY;  
    strcpy(m2.dane.powod, "Ulewa");  
  
    printf("Etap 2 -> Mecz 1: %d:%d | Mecz 2 odwolany: %s\n\n",  
           m1.dane.gole[0], m1.dane.gole[1], m2.dane.powod);  
}  
  
void dodaj_pilkarza() {  
    int wiek;  
    if (ilu_pilkarzy >= 20) {  
        printf("Limit 20 pilkarzy!\n");  
        return;  
    }  
    printf("Imie, nazwisko i wiek (min. 10): ");  
    scanf("%49s %49s %d", baza_pilkarzy[ilu_pilkarzy].imie,  
          baza_pilkarzy[ilu_pilkarzy].nazwisko, &wiek);  
    if (wiek < 10) {  
        printf("Bledny wiek.\n");  
        return;  
    }  
    baza_pilkarzy[ilu_pilkarzy].wiek = wiek;  
    baza_pilkarzy[ilu_pilkarzy].kategoria = wyznacz_kat(wiek);  
    baza_pilkarzy[ilu_pilkarzy].id_druzyny = -1;  
    ilu_pilkarzy++;  
}  
  
void edytuj_pilkarza() {  
    int id, wiek;  
    enum Kategoria nowa;  
    printf("ID pilkarza (0-%d): ", ilu_pilkarzy - 1);  
    scanf("%d", &id);  
    if (id < 0 || id >= ilu_pilkarzy) {  
        return;  
    }  
    printf("Nowe imie, nazwisko i wiek: ");  
    scanf("%49s %49s %d", baza_pilkarzy[id].imie, baza_pilkarzy[id].nazwisko, &wiek);  
    nowa = wyznacz_kat(wiek);  
    if (baza_pilkarzy[id].id_druzyny != -1 &&  
        nowa != baza_druzyn[baza_pilkarzy[id].id_druzyny].kategoria) {  
        printf("Blad: nowa kategoria nie pasuje do obecnej druzyny!\n");  
        return;  
    }  
    baza_pilkarzy[id].wiek = wiek;  
    baza_pilkarzy[id].kategoria = nowa;  
}  
  
void usun_pilkarza() {  
    int id, i, j;  
    printf("ID pilkarza do usuniecia: ");  
    scanf("%d", &id);  
    if (id < 0 || id >= ilu_pilkarzy) {  
        return;  
    }  
    if (baza_pilkarzy[id].id_druzyny != -1) {  
        printf("Najpierw usun pilkarza z druzyny!\n");  
        return;  
    }  
    for (i = id; i < ilu_pilkarzy - 1; i++) {  
        baza_pilkarzy[i] = baza_pilkarzy[i + 1];  
    }  
    ilu_pilkarzy--;  
    for (i = 0; i < ile_druzyn; i++) {  
        for (j = 0; j < baza_druzyn[i].ilu_pilkarzy; j++) {  
            if (baza_druzyn[i].pilkarze[j] > id) {  
                baza_druzyn[i].pilkarze[j]--;  
            }  
        }  
    }  
}  
  
void pokaz_pilkarzy() {  
    int i;  
    for (i = 0; i < ilu_pilkarzy; i++) {  
        printf("[%d] %s %s, %d lat (%s), druzyna: %d\n",  
               i, baza_pilkarzy[i].imie, baza_pilkarzy[i].nazwisko,  
               baza_pilkarzy[i].wiek, kat_str(baza_pilkarzy[i].kategoria),  
               baza_pilkarzy[i].id_druzyny);  
    }  
}  
  
  
void dodaj_druzyne() {  
    int k;  
    if (ile_druzyn >= 4) {  
        printf("Limit 4 druzyn!\n");  
        return;  
    }  
    printf("Nazwa druzyny i kategoria (0=TRAMPKARZ, 1=JUNIOR, 2=SENIOR): ");  
    scanf("%49s %d", baza_druzyn[ile_druzyn].nazwa, &k);  
    baza_druzyn[ile_druzyn].kategoria = (enum Kategoria)k;  
    baza_druzyn[ile_druzyn].ilu_pilkarzy = 0;  
    ile_druzyn++;  
}  
  
void przypisz_do_druzyny() {  
    int d, p;  
    printf("ID druzyny i ID pilkarza: ");  
    scanf("%d %d", &d, &p);  
    if (d < 0 || d >= ile_druzyn || p < 0 || p >= ilu_pilkarzy) {  
        return;  
    }  
    if (baza_druzyn[d].ilu_pilkarzy >= 5 || baza_pilkarzy[p].id_druzyny != -1 ||  
        baza_pilkarzy[p].kategoria != baza_druzyn[d].kategoria) {  
        printf("Blad: limit kadry, pilkarz zajety lub zla kategoria!\n");  
        return;  
    }  
    baza_druzyn[d].pilkarze[baza_druzyn[d].ilu_pilkarzy] = p;  
    baza_druzyn[d].ilu_pilkarzy++;  
    baza_pilkarzy[p].id_druzyny = d;  
}  
  
void usun_z_druzyny() {  
    int d, p, i, pos = -1;  
    printf("ID druzyny i ID pilkarza: ");  
    scanf("%d %d", &d, &p);  
    if (d < 0 || d >= ile_druzyn) {  
        return;  
    }  
    for (i = 0; i < baza_druzyn[d].ilu_pilkarzy; i++) {  
        if (baza_druzyn[d].pilkarze[i] == p) {  
            pos = i;  
        }  
    }  
    if (pos == -1) {  
        return;  
    }  
    for (i = pos; i < baza_druzyn[d].ilu_pilkarzy - 1; i++) {  
        baza_druzyn[d].pilkarze[i] = baza_druzyn[d].pilkarze[i + 1];  
    }  
    baza_druzyn[d].ilu_pilkarzy--;  
    baza_pilkarzy[p].id_druzyny = -1;  
}  
  
void utworz_lige() {  
    int k, i, j, r;  
    struct mecz tmp;  
  
    printf("Nazwa ligi i kategoria (0=TRAMPKARZ, 1=JUNIOR, 2=SENIOR): ");  
    scanf("%49s %d", moja_liga.nazwa, &k);  
    moja_liga.kategoria = (enum Kategoria)k;  
    moja_liga.ile_druzyn = 0;  
    moja_liga.ile_meczow = 0;  
  
    for (i = 0; i < ile_druzyn; i++) {  
        if (baza_druzyn[i].kategoria == moja_liga.kategoria) {  
            moja_liga.druzyny[moja_liga.ile_druzyn] = i;  
            moja_liga.ile_druzyn++;  
        }  
    }  
  
    for (i = 0; i < moja_liga.ile_druzyn; i++) {  
        for (j = i + 1; j < moja_liga.ile_druzyn; j++) {  
            moja_liga.mecze[moja_liga.ile_meczow].gosp = moja_liga.druzyny[i];  
            moja_liga.mecze[moja_liga.ile_meczow].gosc = moja_liga.druzyny[j];  
            moja_liga.mecze[moja_liga.ile_meczow].stan = ZAPLANOWANY;  
            moja_liga.ile_meczow++;  
        }  
    }  
  
    for (i = moja_liga.ile_meczow - 1; i > 0; i--) {  
        r = rand() % (i + 1);  
        tmp = moja_liga.mecze[i];  
        moja_liga.mecze[i] = moja_liga.mecze[r];  
        moja_liga.mecze[r] = tmp;  
    }  
  
    liga_aktywna = 1;  
    printf("Utworzono lige (%d meczow).\n", moja_liga.ile_meczow);  
}  
  
void obsluz_mecz() {  
    int id, opcja;  
    if (!liga_aktywna) {  
        return;  
    }  
    printf("ID meczu (0-%d): ", moja_liga.ile_meczow - 1);  
    scanf("%d", &id);  
    if (id < 0 || id >= moja_liga.ile_meczow || moja_liga.mecze[id].stan != ZAPLANOWANY) {  
        printf("Mecz nie istnieje lub zostal juz zakonczony!\n");  
        return;  
    }  
    printf("1 - Wpisz wynik, 2 - Odwolaj: ");  
    scanf("%d", &opcja);  
    if (opcja == 1) {  
        moja_liga.mecze[id].stan = ROZEGRANY;  
        printf("Gole gospodarza i goscia: ");  
        scanf("%d %d", &moja_liga.mecze[id].dane.gole[0], &moja_liga.mecze[id].dane.gole[1]);  
        if (moja_liga.mecze[id].dane.gole[0] > moja_liga.mecze[id].dane.gole[1]) {  
            moja_liga.mecze[id].rezultat = WYGRANA;  
        } else if (moja_liga.mecze[id].dane.gole[0] < moja_liga.mecze[id].dane.gole[1]) {  
            moja_liga.mecze[id].rezultat = PRZEGRANA;  
        } else {  
            moja_liga.mecze[id].rezultat = REMIS;  
        }  
    } else if (opcja == 2) {  
        moja_liga.mecze[id].stan = ODWOLANY;  
        printf("Powod (bez spacji): ");  
        scanf("%49s", moja_liga.mecze[id].dane.powod);  
    }  
}  
  
void pokaz_lige(void) {  
    int i;  
    struct mecz m;  
    if (!liga_aktywna) {  
        return;  
    }  
    printf("\nLiga: %s (%s)\n", moja_liga.nazwa, kat_str(moja_liga.kategoria));  
    for (i = 0; i < moja_liga.ile_meczow; i++) {  
        m = moja_liga.mecze[i];  
        printf("[%d] %s vs %s -> ", i, baza_druzyn[m.gosp].nazwa, baza_druzyn[m.gosc].nazwa);  
        if (m.stan == ZAPLANOWANY) {  
            printf("ZAPLANOWANY\n");  
        } else if (m.stan == ROZEGRANY) {  
            printf("%d:%d (rezultat gosp: %d)\n", m.dane.gole[0], m.dane.gole[1], m.rezultat);  
        } else {  
            printf("ODWOLANY (%s)\n", m.dane.powod);  
        }  
    }  
}  
  
int main(void) {  
    int w;  
    srand((unsigned int)time(NULL));  
    demo_etap_1_2();  
  
    while (1) {  
        printf("\n1.Dodaj pilkarza 2.Edytuj 3.Usun 4.Lista pilkarzy\n");  
        printf("5.Dodaj druzyne 6.Przypisz do druzyny 7.Usun z druzyny\n");  
        printf("8.Utworz lige 9.Wynik/Odwolaj mecz 10.Terminarz 0.Wyjscie: ");  
        if (scanf("%d", &w) != 1 || w == 0) {  
            break;  
        }  
        if (w == 1) {  
            dodaj_pilkarza();  
        } else if (w == 2) {  
            edytuj_pilkarza();  
        } else if (w == 3) {  
            usun_pilkarza();  
        } else if (w == 4) {  
            pokaz_pilkarzy();  
        } else if (w == 5) {  
            dodaj_druzyne();  
        } else if (w == 6) {  
            przypisz_do_druzyny();  
        } else if (w == 7) {  
            usun_z_druzyny();  
        } else if (w == 8) {  
            utworz_lige();  
        } else if (w == 9) {  
            obsluz_mecz();  
        } else if (w == 10) {  
            pokaz_lige();  
        }  
    }  
    return 0;  
}
