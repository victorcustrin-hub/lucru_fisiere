#ifndef ALGORITMI_H_INCLUDED
#define ALGORITMI_H_INCLUDED

#include <iostream>
#include <fstream>

using namespace std;

int sumaCuN(const char* fis)
{
    ifstream f(fis);
    int n, x, s = 0;
    f >> n;
    for (int i = 0; i < n; i++)
    {
        f >> x;
        s += x;
    }

    return s;
}

int maximCuN(const char* fis)
{
    ifstream f(fis);
    int n, x, mx;
    f >> n >> mx;
    for (int i = 1; i < n; i++)
    {
        f >> x;
        if (x > mx)
        {
            mx = x;
        }
    }

    return mx;
}

int nrPareCuN(const char* fis)
{
    ifstream f(fis);
    int n, x, nr = 0;
    f >> n;
    for (int i = 0; i < n; i++)
    {
        f >> x;
        if (x % 2 == 0)
        {
            nr++;
        }
    }

    return nr;
}

int numarValori(const char* fis)
{
    ifstream f(fis);
    int x, nr = 0;
    while (f >> x)
    {
        nr++;
    }

    return nr;
}

double media(const char* fis)
{
    ifstream f(fis);
    int x, nr = 0, s = 0;
    while (f >> x)
    {
        s += x;
        nr++;
    }
    if (nr == 0)
    {
        return 0;
    }

    return (double)s / nr;
}

int ultimaValoare(const char* fis)
{
    ifstream f(fis);
    int x, ultima = 0;
    while (f >> x)
    {
        ultima = x;
    }

    return ultima;
}

void scriePare(const char* in, const char* out)
{
    ifstream f(in);
    ofstream g(out);
    int n, x, nr = 0;
    f >> n;
    for (int i = 0; i < n; i++)
    {
        f >> x;
        if (x % 2 == 0)
        {
            g << x << " ";
            nr++;
        }
    }
    g << endl << nr << endl;
}

void scrieCateUnaPeRand(const char* in, const char* out)
{
    ifstream f(in);
    ofstream g(out);
    int x;
    while (f >> x)
    {
        g << x << endl;
    }
}

int codMinim(const char* fis)
{
    ifstream f(fis);
    int cod, val, cmin, vmin;
    f >> cmin >> vmin;
    while (f >> cod >> val)
    {
        if (val < vmin || (val == vmin && cod < cmin))
        {
            cmin = cod;
            vmin = val;
        }
    }

    return cmin;
}

int sumaValoriCod(const char* fis, int c)
{
    ifstream f(fis);
    int cod, val, s = 0;
    while (f >> cod >> val)
    {
        if (cod == c)
        {
            s += val;
        }
    }

    return s;
}

int perechiCrescatoare(const char* fis)
{
    ifstream f(fis);
    int ant, x, nr = 0;
    f >> ant;
    while (f >> x)
    {
        if (x > ant)
        {
            nr++;
        }
        ant = x;
    }

    return nr;
}

int perechiEgale(const char* fis)
{
    ifstream f(fis);
    int ant, x, nr = 0;
    f >> ant;
    while (f >> x)
    {
        if (x == ant)
        {
            nr++;
        }
        ant = x;
    }

    return nr;
}

int lungimeMaximaEgale(const char* fis)
{
    ifstream f(fis);
    int ant, x, lung = 1, lmax = 1;
    f >> ant;
    while (f >> x)
    {
        if (x == ant)
        {
            lung++;
        }
        else
        {
            lung = 1;
        }
        if (lung > lmax)
        {
            lmax = lung;
        }
        ant = x;
    }

    return lmax;
}

int lungimeMaximaValoare(const char* fis, int v)
{
    ifstream f(fis);
    int x, lung = 0, lmax = 0;
    while (f >> x)
    {
        if (x == v)
        {
            lung++;
            if (lung > lmax)
            {
                lmax = lung;
            }
        }
        else
        {
            lung = 0;
        }
    }

    return lmax;
}

int lungimeMaximaCrescatoare(const char* fis)
{
    ifstream f(fis);
    int ant, x, lung = 1, lmax = 1;
    f >> ant;
    while (f >> x)
    {
        if (x > ant)
        {
            lung++;
        }
        else
        {
            lung = 1;
        }
        if (lung > lmax)
        {
            lmax = lung;
        }
        ant = x;
    }

    return lmax;
}

void maximCuAparitii(const char* fis, int& mx, int& nr)
{
    ifstream f(fis);
    int x;
    f >> mx;
    nr = 1;
    while (f >> x)
    {
        if (x > mx)
        {
            mx = x;
            nr = 1;
        }
        else if (x == mx)
        {
            nr++;
        }
    }
}

void pozitiiMaxim(const char* fis, int& prima, int& ultima)
{
    ifstream f(fis);
    int x, mx, poz = 1;
    f >> mx;
    prima = 1;
    ultima = 1;
    while (f >> x)
    {
        poz++;
        if (x > mx)
        {
            mx = x;
            prima = poz;
            ultima = poz;
        }
        else if (x == mx)
        {
            ultima = poz;
        }
    }
}

void primeleDouaMaxime(const char* fis, int& m1, int& m2)
{
    ifstream f(fis);
    int x;
    f >> m1 >> m2;
    if (m2 > m1)
    {
        int aux = m1;
        m1 = m2;
        m2 = aux;
    }
    while (f >> x)
    {
        if (x > m1)
        {
            m2 = m1;
            m1 = x;
        }
        else if (x > m2)
        {
            m2 = x;
        }
    }
}

void frecventaCifre(const char* fis, int fr[10])
{
    ifstream f(fis);
    int x;
    for (int c = 0; c < 10; c++)
    {
        fr[c] = 0;
    }
    while (f >> x)
    {
        if (x == 0)
        {
            fr[0]++;
        }
        while (x > 0)
        {
            fr[x % 10]++;
            x = x / 10;
        }
    }
}

void afisareCrescatoare(const char* fis)
{
    ifstream f(fis);
    int fr[1001] = { 0 };
    int x;
    while (f >> x)
    {
        fr[x]++;
    }
    for (int v = 0; v <= 1000; v++)
    {
        for (int k = 0; k < fr[v]; k++)
        {
            cout << v << " ";
        }
    }
    cout << endl;
}

void valoriLipsa(const char* fis, int a, int b)
{
    ifstream f(fis);
    bool apare[1001] = { false };
    int x;
    while (f >> x)
    {
        apare[x] = true;
    }
    for (int v = a; v <= b; v++)
    {
        if (!apare[v])
        {
            cout << v << " ";
        }
    }
    cout << endl;
}

void afisareFisier(const char* fis)
{
    ifstream f(fis);
    int x;
    while (f >> x)
    {
        cout << x << " ";
    }
    cout << endl;
}

void exemple()
{
    cout << "--- numere.in: ";
    afisareFisier("numere.in");
    cout << "sumaCuN = " << sumaCuN("numere.in") << ", maximCuN = " << maximCuN("numere.in")
         << ", nrPareCuN = " << nrPareCuN("numere.in") << endl;

    cout << endl << "--- numere.txt: ";
    afisareFisier("numere.txt");
    cout << "numarValori = " << numarValori("numere.txt") << ", media = " << media("numere.txt")
         << ", ultimaValoare = " << ultimaValoare("numere.txt") << endl;

    scriePare("numere.in", "rezultat.out");
    cout << endl << "--- scriePare(numere.in) -> rezultat.out: ";
    afisareFisier("rezultat.out");

    cout << endl << "--- perechi.txt" << endl;
    cout << "codMinim = " << codMinim("perechi.txt") << ", sumaValoriCod(12) = " << sumaValoriCod("perechi.txt", 12) << endl;

    cout << endl << "--- vecinul anterior (numere.txt)" << endl;
    cout << "perechiCrescatoare = " << perechiCrescatoare("numere.txt") << ", perechiEgale = " << perechiEgale("numere.txt") << endl;

    cout << endl << "--- secvente (numere.txt)" << endl;
    cout << "lungimeMaximaEgale = " << lungimeMaximaEgale("numere.txt")
         << ", lungimeMaximaValoare(15) = " << lungimeMaximaValoare("numere.txt", 15)
         << ", lungimeMaximaCrescatoare = " << lungimeMaximaCrescatoare("numere.txt") << endl;

    cout << endl << "--- maxime (numere.txt)" << endl;
    int mx, nr, prima, ultima, m1, m2;
    maximCuAparitii("numere.txt", mx, nr);
    cout << "maximCuAparitii: " << mx << " apare de " << nr << " ori" << endl;
    pozitiiMaxim("numere.txt", prima, ultima);
    cout << "pozitiiMaxim(numere.txt): prima " << prima << ", ultima " << ultima << endl;
    primeleDouaMaxime("numere.txt", m1, m2);
    cout << "primeleDouaMaxime(numere.txt): " << m1 << " " << m2 << endl;

    cout << endl << "--- frecventa (numere.txt)" << endl;
    int fr[10];
    frecventaCifre("numere.txt", fr);
    cout << "frecventaCifre: ";
    for (int c = 0; c < 10; c++)
    {
        cout << c << ":" << fr[c] << " ";
    }
    cout << endl << "afisareCrescatoare: ";
    afisareCrescatoare("numere.txt");
    cout << "valoriLipsa(1, 20): ";
    valoriLipsa("numere.txt", 1, 20);
}

#endif // ALGORITMI_H_INCLUDED
