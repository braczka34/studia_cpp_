/*
 * 1. Zapis wsk[i] oznacza w C++ to samo co *(wsk + i), czyli przesuniecie sie
 * o i elementow dalej w pamieci i odczytanie liczby spod tego adresu. Dlatego
 * oba zapisy daja ten sam wynik.
 * 2. Rozklad tablicy do wskaznika polega na tym, ze do funkcji trafia tylko
 * wskaznik na pierwszy element, a nie cala tablica. Przez to sizeof(tab) w
 * srodku funkcji poda rozmiar samego wskaznika, a nie wszystkich elementow.
 */

#include <iostream>
#include <cstdlib>
#include <ctime>

void zamienWartosci_BR(int* pierwszy, int* drugi) {
    if (pierwszy == nullptr || drugi == nullptr) {
        return;
    }
    int temp = *pierwszy;
    *pierwszy = *drugi;
    *drugi = temp;
}

void wypelnijLosowo_BR(int* tab, int n, int a, int b) {
    if (tab == nullptr || n <= 0) {
        return;
    }
    int zakres = b - a + 1;
    for (int i = 0; i < n; i++) {
        tab[i] = a + (std::rand() % zakres);
    }
}

void wypiszTablice_BR(const int tab[], int n) {
    for (int i = 0; i < n; i++) {
        std::cout << tab[i] << " ";
    }
    std::cout << "\n";
}

void wypiszWskaznikowo_BR(const int* wsk, int n) {
    for (int i = 0; i < n; i++) {
        std::cout << *(wsk + i) << " ";
    }
    std::cout << "\n";
}

void wypiszMieszanie_BR(const int* wsk, int n) {
    for (int i = 0; i < n; i++) {
        std::cout << wsk[i] << " ";
    }
    std::cout << "\n";
}

void sortujTablice_BR(int* tab, int n) {
    if (tab == nullptr || n <= 1) {
        return;
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (tab[j] > tab[j + 1]) {
                zamienWartosci_BR(&tab[j], &tab[j + 1]);
            }
        }
    }
}

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    int a, b, n;
    std::cout << "Podaj a, b oraz n: ";
    if (!(std::cin >> a >> b >> n)) {
        std::cerr << "Blad: zle dane wejsciowe.\n";
        return 1;
    }

    if (n <= 0) {
        std::cerr << "Blad: n musi byc wieksze od 0.\n";
        return 1;
    }

    if (a > b) {
        zamienWartosci_BR(&a, &b);
    }

    int* tablica = new int[n];

    wypelnijLosowo_BR(tablica, n, a, b);

    std::cout << "\nWariant 1 (tab[] i [i]):        ";
    wypiszTablice_BR(tablica, n);

    std::cout << "Wariant 2 (const int* i *(w+i)): ";
    wypiszWskaznikowo_BR(tablica, n);

    std::cout << "Wariant 3 (const int* i w[i]):   ";
    wypiszMieszanie_BR(tablica, n);

    sortujTablice_BR(tablica, n);

    std::cout << "\nTablica posortowana rosnaco:\n";
    wypiszTablice_BR(tablica, n);

    delete[] tablica;
    return 0;
}