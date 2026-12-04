#include <iostream>
#include <windows.h>

int main () {

    int czas;
   
    std::cout << "Podaj czas do odliczania w sekundach: ";
    std::cin >> czas;

    for (int i = czas; i>=0; i--) {  

        system("cls");

        std::cout << i << std::endl;

        Sleep(1000);


    }

    system("cls");

    std::cout << "Jebut" << std::endl;
}