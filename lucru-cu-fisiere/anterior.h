#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//5.1
int zile_mai_reci(const char* fisier) {
    ifstream f(fisier);
    int ant, x, ct = 0;

    if (f >> ant) {
        while (f >> x) {
            if (x < ant) {
                ct++;
            }
            ant = x;
        }
    }

    return ct;
}

void solutie5_1() {
    cout << zile_mai_reci("ex5_1.txt");
}
//

//5.2
int vecini_aceeasi_paritate(const char* fisier) {
    ifstream f(fisier);
    int ant, x, ct = 0;

    if (f >> ant) {
        while (f >> x) {
            if (ant % 2 == x % 2) {
                ct++;
            }
            ant = x;
        }
    }

    return ct;
}

void solutie5_2() {
    cout << vecini_aceeasi_paritate("ex5_2.txt");
}
//

//5.3 ??
void cel_mai_mare_salt(const char* fisier) {
    ifstream f(fisier);
    int ant, x, poz = 1, max_dif = -1, poz_max = 0;

    if (f >> ant) {
        while (f >> x) {
            int dif = ant - x;
            if (dif < 0) {
                dif = -dif;
            }

            if (dif > max_dif) {
                max_dif = dif;
                poz_max = poz;
            }

            ant = x;
            poz++;
        }
    }

    if (poz_max == 0) {
        cout << "NU EXISTA";
    }
    else {
        cout << max_dif << " , pozitia " << poz_max;
    }
}

void solutie5_3() {
    cel_mai_mare_salt("ex5_3.txt");
}
//

//5.4

//5.5