/*
 * 1. Gdy przekazujemy int, na stos funkcji trafia kopia samej liczby, a przy
 * int* trafia tam kopia adresu w pamieci, pod ktorym lezy zmienna. Dzieki
 * temu funkcja moze odczytac oryginal bez kopiowania jego wartosci.
 * 2. Uzycie *wsk na nullptr to blad pamieci, ktory zazwyczaj wysadza program.
 * Sprawdzenie wskaznika wczesniej pozwala bezpiecznie zareagowac zamiast
 * doprowadzic do awarii.
 */

#include <iostream>

int mniejszaWartosc_BR(const int* wskpierwszy, const int* wskdrugi) {
    if (wskpierwszy == nullptr && wskdrugi == nullptr) {
        std::cerr << "Blad: oba wskazniki to nullptr.\n";
        return 0;
    }
    if (wskpierwszy == nullptr) {
        std::cerr << "Uwaga: pierwszy wskaznik to nullptr.\n";
        return *wskdrugi;
    }
    if (wskdrugi == nullptr) {
        std::cerr << "Uwaga: drugi wskaznik to nullptr.\n";
        return *wskpierwszy;
    }

    if (*wskpierwszy < *wskdrugi) {
        return *wskpierwszy;
    } else {
        return *wskdrugi;
    }
}

int main() {

    int a, b;

    std::cout << "Podaj dwie liczby calkowite: ";
    std::cin >> a >> b;

    const int* wskaznik1 = &a;
    const int* wskaznik2 = &b;

    std::cout << "\nZmienna 1: wartosc = " << a << ", adres = " << wskaznik1 << "\n";
    std::cout << "Zmienna 2: wartosc = " << b << ", adres = " << wskaznik2 << "\n";

    std::cout << "\nMniejsza wartosc (wskazniki): " << mniejszaWartosc_BR(wskaznik1, wskaznik2) << "\n";

    std::cout << "\nTest z nullptr (jeden):\n";
    std::cout << "Wynik: " << mniejszaWartosc_BR(wskaznik1, nullptr) << "\n";

    std::cout << "\nTest z nullptr (oba):\n";
    std::cout << "Wynik: " << mniejszaWartosc_BR(nullptr, nullptr) << "\n";

    std::cout << "\nPo testach:\n";
    std::cout << "Zmienna 1: wartosc = " << a << ", adres = " << wskaznik1 << "\n";
    std::cout << "Zmienna 2: wartosc = " << b << ", adres = " << wskaznik2 << "\n\n";

    return 0;
}