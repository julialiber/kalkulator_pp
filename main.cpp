#include <iostream>
#include <stdlib.h>
#include "kalkulator.h"
#include <time.h>
#include <cstdio>

using namespace std;

int main() {
    srand(time(NULL));

    for (int i = 0; ; i++) {
        int wybor = 0;

        //system("cls");w
        //system cls - nie dziala w terminalu clionowym
        if (i != 0) {
            for (int i = 0; i < 50; i++)
                cout << endl;
        }
        //

        menu_cout();
        cout << "wybierz opcje przeliczenia" << endl;
        wybor = wczytajInt();

        if (wybor == -1) {
            return 0;
        }

        menu_opcje(wybor);

        // wymagaj enteru
        cout << "Nacisnij enter aby kontynuoować używanie programu" << endl;
        cin.ignore();
        cin.get();
    }

}