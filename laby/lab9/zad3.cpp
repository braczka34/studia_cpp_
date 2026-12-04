/*
 * Pojemność podwajamy, żeby nie kopiować tablicy przy każdym dodaniu elementu.
 * Dzięki temu przy wielu liczbach dodawanie jest szybsze.
 * 
 * Starą tablicę trzeba zwolnić przez delete[], bo inaczej pamięć nie zostanie
 * zwrócona, a po zmianie wskaźnika stracilibyśmy do niej dostęp.
 */

#include <iostream>

void dodajElement_JK(int*& tab, int& rozmiar, int& pojemnosc, int wartosc)
{
    if (rozmiar == pojemnosc)
    {
        int nowaPojemnosc = pojemnosc * 2;
        int* nowaTablica = new int[nowaPojemnosc];

        for (int i = 0; i < rozmiar; ++i)
        {
            nowaTablica[i] = tab[i];
        }

        std::cout << "[Realokacja] pojemnosc: " << pojemnosc
                  << " -> " << nowaPojemnosc
                  << ", skopiowano: " << rozmiar
                  << " el., stary adres=" << static_cast<const void*>(tab);

        delete[] tab;
        tab = nowaTablica;
        pojemnosc = nowaPojemnosc;

        std::cout << ", nowy adres=" << static_cast<const void*>(tab) << '\n';
    }

    tab[rozmiar] = wartosc;
    ++rozmiar;

    std::cout << "[Dodano: " << wartosc << "] rozmiar=" << rozmiar
              << ", pojemnosc=" << pojemnosc
              << ", adres=" << static_cast<const void*>(tab) << '\n';
}

void zwolnijStrukture_JK(int*& tab)
{
    delete[] tab;
    tab = nullptr;
}

int main()
{
    int pojemnosc = 2;
    int rozmiar = 0;
    int* tab = new int[pojemnosc];
    int wartosc;

    std::cout << "\nPodaj liczby (0 konczy wczytywanie): ";

    while (std::cin >> wartosc && wartosc != 0)
    {
        dodajElement_JK(tab, rozmiar, pojemnosc, wartosc);
    }

    std::cout << "Zawartosc tablicy: ";
    for (int i = 0; i < rozmiar; ++i)
    {
        std::cout << tab[i] << ' ';
    }
    std::cout << '\n';

    std::cout << "Rozmiar: " << rozmiar
              << " | Pojemnosc: " << pojemnosc << '\n';

    zwolnijStrukture_JK(tab);
    std::cout << "Pamiec zwolniona poprawnie.\n";

    return 0;
}