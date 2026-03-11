#include <iostream>
#include "SetLab3_Fomin.h"

int main()
{
    setlocale(LC_ALL, "RU");

    int min = 6, max = 9;
    int minValue = 10, maxValue = 99;

    std::srand(std::time(nullptr));
    int countA = min + std::rand() % (max - min + 1);
    int countB = min + std::rand() % (max - min + 1);

    Set* A = new Set(countA, minValue, maxValue, 9);
    Set* B = new Set(countB, minValue, maxValue, 3);

    std::cout << "Множество A: " << A->F7out(", ") << " Мощность множества - " << A->F6power() << std::endl;
    std::cout << "Множество B: " << B->F7out(", ") << " Мощность множества - " << B->F6power() << std::endl;

    // F9
    std::cout << "A подмножество B: " << (A->F9isSubset(*B) ? "true" : "false") << std::endl;
    std::cout << "A подмножество A: " << (A->F9isSubset(*A) ? "true" : "false") << std::endl;

    // F10
    std::cout << "A = B: " << (A->F10isEqual(*B) ? "true" : "false") << std::endl;
    std::cout << "A = A: " << (A->F10isEqual(*A) ? "true" : "false") << std::endl;

    // F11
    Set* unionSet = A->F11union(*B);
    std::cout << "A u B: " << unionSet->F7out(", ") << " Мощность множества - " << unionSet->F6power() << std::endl;

    // F12
    Set* intersection = A->F12intersection(*B);
    std::cout << "A n B: " << intersection->F7out(", ") << " Мощность множества - " << intersection->F6power() << std::endl;

    // F13
    Set* diffAB = A->F13difference(*B);
    std::cout << "A - B: " << diffAB->F7out(", ") << " Мощность множества - " << diffAB->F6power() << std::endl;

    Set* diffBA = B->F13difference(*A);
    std::cout << "B - A: " << diffBA->F7out(", ") << " Мощность множества - " << diffBA->F6power() << std::endl;

    // F14
    Set* symDiff = A->F14symmetricDifference(*B);
    std::cout << "Симметричная разность A и B: " << symDiff->F7out(", ") << " Мощность множества - " << symDiff->F6power() << std::endl;
}