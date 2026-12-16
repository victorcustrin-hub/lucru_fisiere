#pragma once
#include <iostream>
#include <fstream>
using namespace std;

//1.1
int suma_nr_impare(const char* fis) {
	ifstream f(fis);
	int n, x, s = 0;
	f >> n;

	for (int i = 0;i < n;i++) {
		f >> x;
		if (x % 2 != 0) {
			s = s + x;
		}
	}

	return s;
}

void solutie1_1() {
	cout << suma_nr_impare("ex1_1.in");
}
//

//1_2
int temperatura_minima(const char* fis) {
	ifstream f(fis);
	int n, temp, minim;
	f >> n;
	f >> minim;

	for (int i = 2;i <= n;i++) {
		f >> temp;
		if (temp < minim) {
			minim = temp;
		}
	}

	return minim;
}

void solutie1_2() {
	cout << temperatura_minima("ex1_2.in");
}
//

//1.3
void nr_prime(const char* fis) {
	ifstream f(fis);
	int n, x;
	f >> n;
	bool exista = 0;

	for (int i = 0;i < n;i++) {
		bool vf = 1;
		f >> x;
		if (x <= 1) {
			vf = 0;
		}
		for (int k = 2;k*k <= x;k++) {
			if (x % k == 0) {
				vf = 0;
				break;
			}
		}

		if (vf) {
			cout << x << " ";
			exista = 1;
		}

	}

	if (!exista) {
		cout << "NU EXISTA" << endl;
	}

}

void solutie1_3() {
	nr_prime("ex1_3.in");
}
//

//1.4
int cmmdc(int a, int b) {
	while (b != 0) {
		int r = a % b;
		a = b;
		b = r;
	}
	return a;
}

int div_comun(const char* fisier) {
	ifstream f(fisier);
	int n, x, rez;

	f >> n;
	f >> rez;

	for (int i = 2;i <= n;i++) {
		f >> x;
		rez = cmmdc(rez, x);
	}

	return rez;
}

void solutie1_4() {
	cout << div_comun("ex1_4.in");
}
//

//1.5
void nr_par_max(const char* fisier) {
	ifstream f(fisier);
	int n, x, max;
	bool vf = 0;

	f >> n;
	for (int i = 0;i < n;i++) {
		f >> x;
		if (x % 2 == 0) {
			if (!vf) {
				max = x;
				vf = 1;
			}
			else if (x > max) {
				max = x;
			}
		}
	}

	if (vf) {
		cout << max;
	}
	else {
		cout << "NU EXISTA" << endl;
	}
}

void solutie1_5() {
	nr_par_max("ex1_5.in");
}
//