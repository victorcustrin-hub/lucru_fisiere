#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//2.1
int ct_nr_de_doua_cifre(const char* fisier) {
	ifstream f(fisier);
	int x, ct = 0;

	while (f >> x) {
		if (x > 9 && x < 100) {
			ct++;
		}
	}

	return ct;
}

void solutie2_1() {
	cout << ct_nr_de_doua_cifre("ex2_1.txt");
}
//

//2.2
void ultimul_nr_par(const char* fisier) {
    ifstream f(fisier);
    int x, poz = 0, ultimul_par = 0, poz_ultim = 0;

    while (f >> x) {
        poz++;
        if (x % 2 == 0) {
            ultimul_par = x;
            poz_ultim = poz;
        }
    }

    if (poz_ultim == 0) {
        cout << "NU EXISTA";
    }
    else {
        cout << ultimul_par << ", pozitia " << poz_ultim;
    }
}

void solutie2_2() {
    ultimul_nr_par("ex2_2.txt");
}
//

//2.3
double media_nr_pozitive(const char* fisier) {
    ifstream f(fisier);
    int x, s = 0, ct = 0;

    while (f >> x) {
        if (x > 0) {
            s += x;
            ct++;
        }
    }

    if (ct == 0) {
        return 0;
    }
    return (double)s / ct;
}

void solutie2_3() {
    cout << media_nr_pozitive("ex2_3.txt");
}
//

//2.4
int ct_peste_medie(const char* fisier) {
    ifstream f1(fisier);
    int x, s = 0, total = 0;

    while (f1 >> x) {
        s += x;
        total++;
    }

    if (total == 0) {
        return 0;
    }

    double medie = (double)s / total;

    ifstream f2(fisier);
    int ct = 0;

    while (f2 >> x) {
        if (x > medie) {
            ct++;
        }
    }

    return ct;
}

void solutie2_4() {
    cout << ct_peste_medie("ex2_4.txt");
}
//

//2.5
int ultima_valoare(const char* fisier) {
    ifstream f(fisier);
    int x,ultim = 0;

    while (f >> x) {
        ultim = x;
    }

    return x;
}

int ct_ultima_valoare(const char* fisier) {
    ifstream f(fisier);
    int ultim = ultima_valoare(fisier);
    int x, ct = 0;

    while (f >> x) {
        if (x == ultim) {
            ct++;
        }
    }

    return ct;
}


void solutie2_5() {
    cout << ct_ultima_valoare("ex2_5.txt");
}
//