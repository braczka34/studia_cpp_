/*
 * 1. Zmienne w main() mają caly czas te same adresy, bo zamieniamy tylko
 * liczby w środku, a nie przesuwamy zmiennych w pamięci. Referencja to tylko
 * druga nazwa nadana tej samej zmiennej, wiec zmiana dzieje sie od razu na oryginale.
 * 2. Gdy wywołamy funkcję z tym samym argumentem (x, x), oba parametry oznaczają
 * to samo x. Pierwsze dodawanie podwaja x, kolejne odejmowanie daje zero, a ostatnie
 * zostawia x podwojone zamiast starej wartości.
 */

#include <iostream>

void zamienWartosci_BR(int& pierwsza, int& druga) {
    int temporary = pierwsza;
    pierwsza = druga;
    druga = temporary;
}

int main() {
    int a, b;

    std::cout << "Podaj dwie liczby calkowite: ";
    std::cin >> a >> b;

    std::cout << "\nPrzed zamiana:\n";
    std::cout << "a = " << a << " (adres: " << &a << ")\n";
    std::cout << "b = " << b << " (adres: " << &b << ")\n";

    zamienWartosci_BR(a, b);

    std::cout << "\nPo zamianie:\n";
    std::cout << "a = " << a << " (adres: " << &a << ")\n";
    std::cout << "b = " << b << " (adres: " << &b << ")\n";

    zamienWartosci_BR(a, a);

    std::cout << "\nTest referencji do tej samej zmiennej (a, a):\n";
    std::cout << "a = " << a << " (adres: " << &a << ")\n\n";

    return 0;
}