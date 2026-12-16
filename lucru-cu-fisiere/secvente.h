#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//6.1
int secventa_max_pare(const char* fisier) {
    ifstream f(fisier);
    int x, lungime = 0, max_lungime = 0;

    while (f >> x) {
        if (x % 2 == 0) {
            lungime++;
            if (lungime > max_lungime) {
                max_lungime = lungime;
            }
        }
        else {
            lungime = 0;
        }
    }

    return max_lungime;
}

void solutie6_1() {
    cout << secventa_max_pare("ex6_1.txt");
}
//

//6.2
void zile_fara_ploaie(const char* fisier) {
    ifstream f(fisier);
    int x, poz = 0, lungime = 0, start = 0;
    int max_lungime = 0, max_start = 0;

    while (f >> x) {
        poz++;
        if (x == 0) {
            if (lungime == 0) {
                start = poz;
            }
            lungime++;
            if (lungime > max_lungime) {
                max_lungime = lungime;
                max_start = start;
            }
        }
        else {
            lungime = 0;
        }
    }

    if (max_lungime == 0) {
        cout << "NU EXISTA";
    }
    else {
        cout << max_lungime << " , de la ziua " << max_start;
    }
}

void solutie6_2() {
    zile_fara_ploaie("ex6_2.txt");
}
//

//6.3
int secventa_alternanta(const char* fisier) {
    ifstream f(fisier);
    int ant, x, lungime = 0, max_lungime = 0;

    if (f >> ant) {
        lungime = 1;
        max_lungime = 1;

        while (f >> x) {
            if (ant % 2 != x % 2) {
                lungime++;
                if (lungime > max_lungime) {
                    max_lungime = lungime;
                }
            }
            else {
                lungime = 1;
            }
            ant = x;
        }
    }

    return max_lungime;
}

void solutie6_3() {
    cout << secventa_alternanta("ex6_3.txt");
}
//

//6.4,6.5