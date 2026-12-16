#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//4.1
int total_bucati(const char* fisier) {
    ifstream f(fisier);
    int cod, bucati, s = 0;

    while (f >> cod >> bucati) {
        s += bucati;
    }

    return s;
}

void solutie4_1() {
    cout << total_bucati("ex4_1.txt");
}
//

//4.2
int cel_mai_mare_bon(const char* fisier) {
    ifstream f(fisier);
    int cod, bucati, max_bucati = -1, cod_max = 0;

    while (f >> cod >> bucati) {
        if (bucati > max_bucati) {
            max_bucati = bucati;
            cod_max = cod;
        }
    }

    return cod_max;
}

void solutie4_2() {
    cout << cel_mai_mare_bon("ex4_2.txt");
}
//

//4.3
void produs_anume(const char* fisier, int c) {
    ifstream f(fisier);
    int cod, bucati, ct = 0, total = 0;

    while (f >> cod >> bucati) {
        if (cod == c) {
            ct++;
            total += bucati;
        }
    }

    if (ct == 0) {
        cout << "NU EXISTA";
    }
    else {
        cout << "apare " << ct << " , total " << total;
    }
}

void solutie4_3() {
    int c;
    cin >> c;
    produs_anume("ex4_3.txt", c);
}
//

//4.4, 4.5