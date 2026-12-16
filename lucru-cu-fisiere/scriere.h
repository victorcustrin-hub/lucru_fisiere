#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//3.1
void dublurile(const char* fisier_in, const char* fisier_out) {
    ifstream f(fisier_in);
    ofstream g(fisier_out);
    int x;

    while (f >> x) {
        g << x * 2 << " ";
    }
}

void solutie3_1() {
    dublurile("ex3_1.txt", "rezultat.out");
}
//

//3.2
void numerotare(const char* fisier_in, const char* fisier_out) {
    ifstream f(fisier_in);
    ofstream g(fisier_out);
    int x, poz = 0;

    while (f >> x) {
        poz++;
        g << poz << " " << x << endl;
    }
}

void solutie3_2() {
    numerotare("ex3_2.txt", "rezultat2.out");
}
//

//3.3
int este_palindrom(int n) {
    int copie = n, oglindit = 0;
    while (copie > 0) {
        oglindit = oglindit * 10 + copie % 10;
        copie /= 10;
    }
    if (n == oglindit) {
        return 1;
    }
    return 0;
}

void palindroamele(const char* fisier_in, const char* fisier_out) {
    ifstream f(fisier_in);
    ofstream g(fisier_out);
    int n, x, ct = 0;

    f >> n;
    for (int i = 0; i < n; i++) {
        f >> x;
        if (este_palindrom(x) == 1) {
            g << x << " ";
            ct++;
        }
    }

    if (ct == 0) {
        g << 0;
    }
    else {
        g << endl << ct;
    }
}

void solutie3_3() {
    palindroamele("ex3_3.txt", "rezultat3_3.out");
}
//

//3.4
void nr_in_fata(const char* fisier_in, const char* fisier_out) {
    ifstream f(fisier_in);
    ofstream g(fisier_out);
    int x, ct = 0;

    while (f >> x) {
        ct++;
    }
    g << ct << endl;

    ifstream f2(fisier_in);
    while (f2 >> x) {
        g << x << " ";
    }

}

void solutie3_4() {
    nr_in_fata("ex3_4.txt", "rezultat3_4.out");
}
//

//3.5
void pare_impare(const char* fisier_in, const char* fisier_out) {
    ifstream f(fisier_in);
    ofstream g(fisier_out);
    int x = 0;
    bool vf_par = 0;

    while (f >> x) {
        if (x % 2 == 0) {
            g << x << " ";
            vf_par = 1;
        }
    }
    if (!vf_par) {
        g << "NU EXISTA";
    }
    g << endl;

    ifstream f2(fisier_in);

    bool vf_imp = 0;
    while (f2 >> x) {
        if (x % 2 != 0) {
            g << x << " ";
            vf_imp = 1;
        }
    }
    if (!vf_imp) {
        g << "NU EXISTA";
    }

}

void solutie3_5(){
    pare_impare("ex3_5.txt", "rezultat3_5.out");
}