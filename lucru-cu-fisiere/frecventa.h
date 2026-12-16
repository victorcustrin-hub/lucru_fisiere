#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//8.1
int pozitie_max_frecventa(int a[]) {
	int max = -1;
	int poz = 0;

	for (int i = 0;i < 10;i++) {
		if (a[i] > max) {
			max = a[i];
			poz = i;
		}
	}
	return poz;
}

int cif_cea_mai_deasa(const char* fisier) {
	ifstream f(fisier);
	int fr[10] = { 0 };
	int x = 0;

	while (f >> x) {
		do {
			int cif = x % 10;
			fr[cif]++;
			x = x / 10;
		} while (x != 0);
	}

	return pozitie_max_frecventa(fr);
}

void solutie8_1() {
	cout << cif_cea_mai_deasa("ex8_1.txt");
}
//

//8.2
void catalog(const char* fisier) {
	ifstream f(fisier);

	int fr[11] = { 0 };
	int x = 0;

	while (f >> x) {
		fr[x]++;
	}

	for (int i = 10;i > 0;i--) {
		if (fr[i] != 0) {
			cout << i << " : " << fr[i] << endl;
		}
	}
}

void solutie8_2() {
	catalog("ex8_2.txt");
}