//
// Created by julka on 30/12/2025.
//

#ifndef KALKULATOR_PP_KALKULATOR_H
#define KALKULATOR_PP_KALKULATOR_H



float FtoC();
float FtoK();
float CtoF();
float CtoK();
float KtoC();
float KtoF();

void menu_cout();
void menu_opcje (int wybor);
void menu_historia();
void usun_z_historii();
void edytuj_wpis();
void wypelnij_losowo();

double wczytajDouble();
int wczytajInt();
bool czyToLiczba(char* tab, bool czyCalkowita);

float pobierzF ();
float pobierzK ();
float pobierzC ();
float sprawdz(float stopnie, char literka);

extern double tab_temp[100];
extern char tab_symbol[100];
extern int licznik;

#endif //KALKULATOR_PP_KALKULATOR_H