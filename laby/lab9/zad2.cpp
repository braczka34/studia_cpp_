/*
 * Tablice utworzone przez new[] zwalnia się przez delete[], bo taka forma
 * poprawnie zwalnia całą tablicę. Argument double*& pozwala funkcji zmienić
 * wskaźnik w main() i ustawić go na nullptr.
 */
#include <iostream>

void zwolnijTabliceDouble_JK(double*& tab)
{
    if (tab != nullptr)
    {
        delete[] tab;
        tab = nullptr;
    }
}

int main()
{
    int n;
    std::cout << "\nPodaj rozmiar tablicy double: ";
    std::cin >> n;

    if (!std::cin || n <= 0)
    {
        std::cout << "\nRozmiar musi byc wiekszy od zera.\n";
        return 1;
    }

    double* dane = new double[n];
    for (int i = 0; i < n; ++i)
    {
        dane[i] = i + 0.5;
    }

    std::cout << "\nAlokacja tablicy " << n
              << " elementow typu double na stercie...\n";
    std::cout << "Zwalnianie pamieci...\n";
    zwolnijTabliceDouble_JK(dane);

    std::cout << "Stan wskaznika po zwolnieniu: "
              << (dane == nullptr ? "nullptr (bezpieczny)" : "nie jest nullptr")
              << '\n';

    std::cout << "Ponowne wywolanie funkcji zwalniajacej: ";
    zwolnijTabliceDouble_JK(dane);
    std::cout << "brak bledu (wskaznik juz nullptr).\n\n";

    return 0;
}