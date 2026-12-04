/*
 * Dla const int* wsk można zmienić sam wskaźnik, ale nie wartość, na którą wskazuje,
 * dla int* const wsk nie można zmienić wskaźnika, ale można zmienić wskazywaną wartość 
 * Adres int x można przekazać jako const int*, bo funkcja otrzymuje tylko prawo odczytu.
 */


#include <iostream>

int sumaStalych_BR(const int*a , const int*b) {
 
    if (a == nullptr || b == nullptr) {
        std::cerr << "Blad: jeden z argumentow jest wskaznikiem null" << std::endl;
        return 0;
    }
    else {
        // *a = 100; // Blad kompilacji: nie mozna modyfikowac wartosci const.
        return *a + *b;
    }

}

int main(){

    int x;
    const int y = 4;

    std::cout << "Podaj liczbe calkowita x:" << std::endl;
    
    if (!(std::cin >> x)) {
        std::cerr << "Blad: nie mozna wprowadzic pustego znaku" << std::endl;
        return 1;
    }
    

    std::cout << "Liczba x: " << x << "\n" << std::endl; 
    std::cout << "Liczba y: " << y << "\n" << std::endl; 
    std::cout << "Suma x i y: " << sumaStalych_BR(&x, &y) << "\n" << std::endl;


    std::cout << "Test nullptr jako pierwszy argument: " << sumaStalych_BR(nullptr, &y) << std::endl;
    std::cout << "Test nullptr jako drugi argument: " << sumaStalych_BR(&x, nullptr) << std::endl;
    std::cout << "Test obu argumentow nullptr: " << sumaStalych_BR(nullptr, nullptr) << std::endl;


    return 0;

}
