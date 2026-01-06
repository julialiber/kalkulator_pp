//
// Created by julka on 30/12/2025.
//
#include <iostream>
#include "kalkulator.h"
using namespace std;

double tab_temp [100] = {0};
char tab_symbol[100] = {};
int licznik = 0;

bool czyToLiczba(char* tab, bool czyCalkowita) {
    int dlugosc = strlen(tab);
    int kropki = 0;

    if (dlugosc == 0) return false;

    for (int i = 0; i < dlugosc; i++) {
        if (i == 0 && tab[i] == '-') {
            if (dlugosc == 1) return false;
            continue;
        }

        if (tab[i] == '.') {
            if (czyCalkowita) return false;
            kropki++;
            if (kropki > 1) return false;
            continue;
        }

        if (!isdigit(tab[i])) {
            return false;
        }
    }
    return true;
}
double wczytajDouble() {
    char bufor[100];
    while (true) {
        cin >> bufor;
        if (czyToLiczba(bufor, false)) {
            // zamiana tablicy znaków na double
            return atof(bufor);
        } else {
            cout << "blad - nie dostales sie do mensy? to nie jest poprawna liczba" << endl;
            cout << "sprobuj jeszcze raz, wierze w ciebie";
        }
    }
}
int wczytajInt() {
    char bufor[100];
    while (true) {
        cin >> bufor;
        if (czyToLiczba(bufor, true)) {
            // zamiana tablicy znaków na int
            return atoi(bufor);
        } else {
            cout << "blad - wprowadziles smieci zamiast liczby calkowitej" << endl;
            cout << "sprobuj jeszcze raz, wierze w ciebie";
        }
    }
}

float pobierzF () {
    cout << "Podaj temperature do przeliczenia" << endl;
    return (float)wczytajDouble();
}
float pobierzC () {
    cout << "Podaj temperature do przeliczenia" << endl;
    return (float)wczytajDouble();
}
float pobierzK () {
    cout << "Podaj temperature do przeliczenia" << endl;
    return (float)wczytajDouble();
}

float FtoC() {
    float stopnie;
    char literka = 'F';
    stopnie = pobierzF();
    stopnie = sprawdz(stopnie, literka);
    if (stopnie != -999.0) {
        float wynik = (5.0 / 9.0) * (stopnie - 32.0);
        cout << "Wartość początkowa:" << stopnie << endl
            << "Wartość przeliczona:" << wynik << endl;
        if (licznik < 100) {
            tab_temp[licznik] = stopnie;
            tab_symbol[licznik] = 'F';
            licznik++;
            tab_temp[licznik] = wynik;
            tab_symbol[licznik] = 'C';
            licznik++;
        }
        else {
            cout << "brak miejsca w historii, przeliczenie nie zostalo zapisane" << endl;
        }
        return wynik;
    }
    else {
        cout << "Nie ma takiej temperatury" << endl;
    }
}

float FtoK() {
    float stopnie;
    char literka = 'F';
    stopnie = pobierzF();
    stopnie = sprawdz(stopnie, literka);
    if (stopnie != -999.0) {
        float wynik = (5.0 / 9.0) * (stopnie + 459.67);
        cout << "Wartość początkowa:" << stopnie << endl
            << "Wartość przeliczona:" << wynik << endl;
        if (licznik < 100) {
            tab_temp[licznik] = stopnie;
            tab_symbol[licznik] = 'F';
            licznik++;
            tab_temp[licznik] = wynik;
            tab_symbol[licznik] = 'K';
            licznik++;
        }
        else {
            cout << "brak miejsca w historii, przeliczenie nie zostalo zapisane" << endl;
        }
        return wynik;
    }
    else {
        cout << "Nie ma takiej temperatury" << endl;
    }
}

float CtoF() {
    float stopnie;
    char literka = 'C';
    stopnie = pobierzC();
    stopnie = sprawdz(stopnie, literka);
    if (stopnie != -999.0) {
        float wynik = stopnie * (9.0 / 5.0) + 32.0;
        cout << "Wartość początkowa:" << stopnie << endl
            << "Wartość przeliczona:" << wynik << endl;
        if (licznik < 100) {
            tab_temp[licznik] = stopnie;
            tab_symbol[licznik] = 'C';
            licznik++;
            tab_temp[licznik] = wynik;
            tab_symbol[licznik] = 'F';
            licznik++;
        }
        else {
            cout << "brak miejsca w historii, przeliczenie nie zostalo zapisane" << endl;
        }
        return wynik;
    }
    else {
        cout << "Nie ma takiej temperatury" << endl;
    }
}

float CtoK() {
    float stopnie;
    char literka = 'C';
    stopnie = pobierzC();
    stopnie = sprawdz(stopnie, literka);
    if (stopnie != -999.0) {
        float wynik = stopnie + 273.15;
        cout << "Wartość początkowa:" << stopnie << endl
            << "Wartość przeliczona:" << wynik << endl;
        if (licznik < 100) {
            tab_temp[licznik] = stopnie;
            tab_symbol[licznik] = 'C';
            licznik++;
            tab_temp[licznik] = wynik;
            tab_symbol[licznik] = 'K';
            licznik++;
        }
        else {
            cout << "brak miejsca w historii, przeliczenie nie zostalo zapisane" << endl;
        }
        return wynik;
    }
    else {
        cout << "Nie ma takiej temperatury" << endl;
    }
}

float KtoC() {
    float stopnie;
    char literka = 'K';
    stopnie = pobierzK();
    stopnie = sprawdz(stopnie, literka);
    if (stopnie != -999.0) {
        float wynik = stopnie - 273.15;
        cout << "Wartość początkowa:" << stopnie << endl
            << "Wartość przeliczona:" << wynik << endl;
        if (licznik < 100) {
            tab_temp[licznik] = stopnie;
            tab_symbol[licznik] = 'K';
            licznik++;
            tab_temp[licznik] = wynik;
            tab_symbol[licznik] = 'C';
            licznik++;
        }
        else {
            cout << "brak miejsca w historii, przeliczenie nie zostalo zapisane" << endl;
        }
        return wynik;
    }
    else {
        cout << "Nie ma takiej temperatury" << endl;
    }
}

float KtoF() {
    float stopnie;
    char literka = 'K';
    stopnie = pobierzK();
    stopnie = sprawdz(stopnie, literka);
    if (stopnie != -999.0) {
        float wynik = stopnie * (9.0 / 5.0) - 459.67;
        cout << "Wartość początkowa:" << stopnie << endl
            << "Wartość przeliczona:" << wynik << endl;
        if (licznik < 100) {
            tab_temp[licznik] = stopnie;
            tab_symbol[licznik] = 'K';
            licznik++;
            tab_temp[licznik] = wynik;
            tab_symbol[licznik] = 'F';
            licznik++;
        }
        else {
            cout << "brak miejsca w historii, przeliczenie nie zostalo zapisane" << endl;
        }
        return wynik;
    }
    else {
        cout << "Nie ma takiej temperatury" << endl;
    }
}
void edytuj_wpis() {
    // pusta tablica = brak obliczen
    if (licznik == 0) {
        cout << "historia jest pusta, nie ma co usuwac" << endl;
        return;
    }
    //system("cls");
    //system cls - nie dziala w terminalu clionowym
    // czyszczenie ekranu (clion)
    for (int i = 0; i < 50; i++)
        cout << endl;

    // pokaz historie
    int nr = 1;
    for (int i = 0; i < licznik; i=i+2) {
        cout << "<" << nr << ">"
        << tab_temp[i] << tab_symbol[i] << "="
        << tab_temp[i+1] << tab_symbol[i+1] << endl;
        nr++;
    }

    // wybor numeru przez czlowieka
    int linia_do_edycji;
    cout << "podaj numer, ktory chcesz edytowac" << endl;
    linia_do_edycji = wczytajInt();

    int ilosc_wpisow;
    ilosc_wpisow= licznik/2;

    if (linia_do_edycji > 0 && linia_do_edycji <= ilosc_wpisow) {
        int idx_in = (linia_do_edycji - 1) * 2;
        int idx_out = idx_in + 1;


        float nowa_temp;
        char nowa_skala_in;
        char nowa_skala_out;
        cout << "podaj nowa wartosc temperatury";
        nowa_temp = (float)wczytajDouble();
        cout << "podaj skale wejsciowa (C,F,K)";
        cin >> nowa_skala_in;

        float test = sprawdz(nowa_temp, nowa_skala_in);

        if (test == -999.0) {
            cout << "temperatura ponizej minimalnej wartosci" << endl;
            return;
        }
        cout << "na jaka skale przeliczyc (C,F,K)";
        cin >> nowa_skala_out;


        float wynik = 0.0;
        bool poprawna_konwersja = true;

        if (nowa_skala_in == 'C') {
            if (nowa_skala_out == 'F') wynik = nowa_temp * (9.0/5.0) + 32.0;
            else if (nowa_skala_out == 'K') wynik = nowa_temp + 273.15;
            else poprawna_konwersja = false;
        }
        else if (nowa_skala_in == 'F') {
            if (nowa_skala_out == 'C') wynik = (5.0/9.0) * (nowa_temp - 32.0);
            else if (nowa_skala_out == 'K') wynik = (5.0/9.0) * (nowa_temp + 459.67);
            else poprawna_konwersja = false;
        }
        else if (nowa_skala_in == 'K') {
            if (nowa_skala_out == 'C') wynik = nowa_temp - 273.15;
            else if (nowa_skala_out == 'F') wynik = nowa_temp * (9.0/5.0) - 459.67;
            else poprawna_konwersja = false;
        }
        else {
            poprawna_konwersja = false;
        }

        if (poprawna_konwersja) {
            tab_temp[idx_in] = nowa_temp;
            tab_symbol[idx_in] = nowa_skala_in;

            tab_temp[idx_out] = wynik;
            tab_symbol[idx_out] = nowa_skala_out;

            cout << "edycja zakonczona sukcesem" << endl;
            cout << "nowy wpis: " << nowa_temp << nowa_skala_in
                 << " = " << wynik << nowa_skala_out << endl;
        } else {
            cout << "niepoprawna konwersja (np. wpisano te same skale lub bledne znaki)" << endl;
        }
    }
    else {
        cout << "nie ma takiego numeru na liscie" << endl;
    }
}

void menu_cout() {

    cout << "-1 - zakończ działanie programu" << endl
    << "1 - przelicz Fahr -> Celsius" << endl
    << "2 - przelicz Fahr -> Kelwin" << endl
    << "3 - przelicz Celsius -> Fahr" << endl
    << "4 - przelicz Celsius -> Kelwin" << endl
    << "5 - przelicz Kelwin -> Celsius" << endl
    << "6 - przelicz Kelwin -> Fahr" << endl
    << "7 - pokaz historie" << endl
    << "8 - usun z historii" << endl
    << "9 - edytuj wpis z historii" << endl
    << "10 - losowe wypelnienie" << endl;
}
void menu_historia () {
    cout << "1 - tylko C -> inne" << endl
    << "2 - tylko F -> inne" << endl
    << "3 - tylko K -> inne" << endl
    << "4 - cala historia" << endl;
}

void usun_z_historii() {
    // pusta tablica = brak obliczen
    if (licznik == 0) {
        cout << "historia jest pusta, nie ma co usuwac" << endl;
        return;
    }
    //system("cls");
    //system cls - nie dziala w terminalu clionowym
    // czyszczenie ekranu (clion)
    for (int i = 0; i < 50; i++)
        cout << endl;

    // pokaz historie
    int nr = 1;
    for (int i = 0; i < licznik; i=i+2) {
        cout << "<" << nr << ">"
        << tab_temp[i] << tab_symbol[i] << "="
        << tab_temp[i+1] << tab_symbol[i+1] << endl;
        nr++;
    }

    // wybor numeru przez czlowieka
    int linia_do_usuniecia;
    cout << "podaj numer, ktory chcesz usunac" << endl;
    linia_do_usuniecia = wczytajInt();

    int ilosc_wpisow;
    ilosc_wpisow= licznik/2;

    if (linia_do_usuniecia > 0 && linia_do_usuniecia <= ilosc_wpisow) {
        int miejsce_do_usuniecia;
        miejsce_do_usuniecia = linia_do_usuniecia * 2;
        for (int i = miejsce_do_usuniecia; i < licznik; i++) {
            tab_temp[i-2] = tab_temp[i];
            tab_symbol[i-2] = tab_symbol[i];
        }
        licznik = licznik - 2;
        cout << "pomyslnie usunieto wpis numer: " << linia_do_usuniecia << endl;
    }
    else {
        cout << "nie ma takiego numeru na liscie" << endl;
    }
}
void wypelnij_losowo() {
    int ilosc_losowych;
    cout << "ile losowych przeliczen dodac do historii? ";
    ilosc_losowych = wczytajInt();

    if (licznik + (ilosc_losowych * 2) > 100) {
        int dostepne_pary;
        dostepne_pary = (100 - licznik) / 2;
        cout << "brak miejsca na " << ilosc_losowych << "wpisow" << endl;
        if (dostepne_pary == 0) {
            cout << "tablica jest pelna" << endl;
            return;
        }
        cout << "czy chcesz wygenerowac tyle ile sie zmiesci (" << dostepne_pary << ")? (1-TAK, 0-NIE): ";
        int decyzja;
        decyzja = wczytajInt();

        if (decyzja == 1) {
            ilosc_losowych = dostepne_pary;
        }
        else {
            return;
        }
    }
    for (int i = 0; i < ilosc_losowych; i++) {
        int los_skala = rand() % 3;
        char wej_symbol;
        char wyj_symbol;
        int temp_int;
        double wej_temp;
        double wyj_temp;
        if (los_skala == 0) {
            wej_symbol = 'C';
            temp_int = (rand() % 1001) - 273;
        }
        else if (los_skala == 1) {
            wej_symbol = 'F';
            temp_int = (rand() % 1001) - 460;
        }
        else {
            wej_symbol = 'K';
            temp_int = rand() % 1001;
        }
        wej_temp = (double)temp_int;


        int los_cel = rand() % 2;

        if (wej_symbol == 'C') {
            if (los_cel == 0) { // C -> F
                wyj_symbol = 'F';
                wyj_temp = wej_temp * (9.0/5.0) + 32.0;
            } else { // C -> K
                wyj_symbol = 'K';
                wyj_temp = wej_temp + 273.15;
            }
        }
        else if (wej_symbol == 'F') {
            if (los_cel == 0) { // F -> C
                wyj_symbol = 'C';
                wyj_temp = (5.0/9.0) * (wej_temp - 32.0);
            } else { // F -> K
                wyj_symbol = 'K';
                wyj_temp = (5.0/9.0) * (wej_temp + 459.67);
            }
        }
        else { // K
            if (los_cel == 0) { // K -> C
                wyj_symbol = 'C';
                wyj_temp = wej_temp - 273.15;
            } else { // K -> F
                wyj_symbol = 'F';
                wyj_temp = wej_temp * (9.0/5.0) - 459.67;
            }
        }
        // zapis do tablic
        tab_temp[licznik] = wej_temp;
        tab_symbol[licznik] = wej_symbol;
        licznik++;

        tab_temp[licznik] = wyj_temp;
        tab_symbol[licznik] = wyj_symbol;
        licznik++;
        cout << "wylosowano " << wej_temp << wej_symbol
             << " -> " << wyj_temp << wyj_symbol << endl;
    }
    cout << "dodano" << ilosc_losowych << " losowych wpisow" << endl;
}
void menu_opcje (int wybor) {
    int nr;
    int nowe;
    bool znaleziono= false;

    switch (wybor) {
        case -1:
            break;
        case 1:
            FtoC();
            break;
        case 2:
            FtoK();
            break;
        case 3:
            CtoF();
            break;
        case 4:
            CtoK();
            break;
        case 5:
            KtoC();
            break;
        case 6:
            KtoF();
            break;
        case 7:
            nr = 1;
            menu_historia();
            nowe = wczytajInt();
            znaleziono = false;

            switch (nowe) {
                case 1:
                    for (int i = 0; i < licznik; i=i+2) {
                        if (tab_symbol[i] == 'C') {
                            cout << "<" << nr << ">"
                            << tab_temp[i] << tab_symbol[i] << "="
                            << tab_temp[i+1] << tab_symbol[i+1] << endl;
                            znaleziono = true;
                            nr++;
                        }
                    }
                    if (znaleziono != true) {
                        cout << "brak danych" << endl;
                    }
                    break;
                case 2:
                    for (int i = 0; i < licznik; i=i+2) {
                        if (tab_symbol[i] == 'F') {
                            cout << "<" << nr << ">"
                            << tab_temp[i] << tab_symbol[i] << "="
                            << tab_temp[i+1] << tab_symbol[i+1] << endl;
                            znaleziono = true;
                            nr++;
                        }
                    }
                    if (znaleziono != true) {
                        cout << "brak danych" << endl;
                    }
                    break;
                case 3:
                    for (int i = 0; i < licznik; i=i+2) {
                        if (tab_symbol[i] == 'K') {
                            cout << "<" << nr << ">"
                            << tab_temp[i] << tab_symbol[i] << "="
                            << tab_temp[i+1] << tab_symbol[i+1] << endl;
                            znaleziono = true;
                            nr++;
                        }
                    }
                    if (znaleziono != true) {
                        cout << "brak danych" << endl;
                    }
                    break;
                case 4:
                    for (int i = 0; i < licznik; i=i+2) {
                        cout << "<" << nr << ">"
                        << tab_temp[i] << tab_symbol[i] << "="
                        << tab_temp[i+1] << tab_symbol[i+1] << endl;
                        znaleziono = true;
                        nr++;
                    }
                    if (znaleziono != true) {
                        cout << "brak danych" << endl;
                    }
                    break;
                default:
                    break;
            }
            break;
        case 8:
            usun_z_historii();
            break;
        case 9:
            edytuj_wpis();
            break;
        case 10:
            wypelnij_losowo();
            break;
        default:
            cout << "Nie ma takiej opcji w menu glownym" << endl;
            break;
    }
}

float sprawdz(float stopnie, char literka) {
    if (stopnie < 0 && literka == 'K') {
        return -999.0;
    }
    else if (stopnie < -273.15 && literka == 'C') {
        return -999.0;
    }
    else if (stopnie < -459.67 && literka == 'F') {
        return -999.0;
    }
    else {
        return stopnie;
    }
}
