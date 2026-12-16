#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//7.1
void cel_mai_frig(const char* fisier) {
    ifstream f(fisier);
    int x, minim, ct = 0;

    if (f >> minim) {
        ct = 1;
        while (f >> x) {
            if (x < minim) {
                minim = x;
                ct = 1;
            }
            else if (x == minim) {
                ct++;
            }
        }
        cout << "minim " << minim << " , apare " << ct;
    }
}

void solutie7_1() {
    cel_mai_frig("ex7_1.txt");
}
//

//7.2
void recorduri(const char* fisier) {
    ifstream f(fisier);
    int x, maxim;

    if (f >> maxim) {
        cout << maxim << " ";
        while (f >> x) {
            if (x > maxim) {
                maxim = x;
                cout << maxim << " ";
            }
        }
    }
}

void solutie7_2() {
    recorduri("ex7_2.txt");
}
//

//7.3
void intre_min_si_max(const char* fisier) {
    ifstream f(fisier);
    int x, minim, maxim, poz = 1, poz_min = 1, poz_max = 1;

    if (f >> x) {
        minim = x;
        maxim = x;

        while (f >> x) {
            poz++;
            if (x < minim) {
                minim = x;
                poz_min = poz;
            }
            if (x > maxim) {
                maxim = x;
                poz_max = poz;
            }
        }

        cout << maxim - minim << " , minim pe pozitia " << poz_min << " , maxim pe pozitia " << poz_max;
    }
}

void solutie7_3() {
    intre_min_si_max("ex7_3.txt");
}
//

//7.4

//7.5