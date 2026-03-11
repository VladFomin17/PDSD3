#include "SetLab3_Fomin.h"
#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>

// F1 - конструктор
Set::Set()
{
    firstElement = nullptr;
}

// Конструктор с параметрами (F5)
Set::Set(int count, int min, int max, int multiplicity)
{
    firstElement = nullptr;
    F5create(count, min, max, multiplicity);
}

// F8 - деструктор
Set::~Set()
{
    if (F2isEmpty())
        return;

    Node* current = firstElement;
    while (current != nullptr) {
        Node* temp = current->next;
        delete current;
        current = temp;
    }

    firstElement = nullptr;
}

// F2
bool Set::F2isEmpty()
{
    return firstElement == nullptr;
}

// F3
bool Set::F3hasElement(int value)
{
    if (F2isEmpty())
        return false;

    Node* current = firstElement;
    while (current != nullptr)
    {
        if (current->value == value)
        {
            return true;
        }
        current = current->next;
    }

    return false;
}

// F4
void Set::F4add(int value)
{
    if (F3hasElement(value))
        return;

    Node* newNode = new Node();
    newNode->value = value;
    newNode->next = firstElement;
    firstElement = newNode;
}

// F5
void Set::F5create(int count, int min, int max, int multiplicity)
{
    if (count > (max - min + 1)) {
        std::cout << "Невозможно создать множество для этого интервала" << std::endl;
        return;
    }

    std::srand(static_cast<unsigned>(std::time(nullptr)));
    int currentCount = 0;

    while (currentCount < count)
    {
        int value = min + std::rand() % (max - min + 1);

        if (value % multiplicity != 0)
            continue;

        if (!F3hasElement(value)) {
            F4add(value);
            currentCount++;
        }
    }
}

// F6
int Set::F6power()
{
    if (F2isEmpty())
        return 0;

    int power = 0;
    Node* current = firstElement;
    while (current != nullptr)
    {
        power++;
        current = current->next;
    }

    return power;
}

// F7
std::string Set::F7out(const std::string& delimiter)
{
    std::string outString;

    if (F2isEmpty())
        return outString;

    Node* current = firstElement;
    while (current != nullptr)
    {
        outString += std::to_string(current->value) + delimiter;
        current = current->next;
    }

    outString.erase(outString.length() - delimiter.length());

    return outString;
}

// F9
bool Set::F9isSubset(Set& B)
{
    if (F2isEmpty())
        return true;

    if (B.F2isEmpty())
        return false;

    Node* current = firstElement;
    while (current != nullptr) {
        int value = current->value;
        if (!B.F3hasElement(value))
            return false;
        current = current->next;
    }
    return true;
}

// F10
bool Set::F10isEqual(Set& B)
{
    return (F9isSubset(B) && B.F9isSubset(*this));
}

// F11
Set* Set::F11union(Set& B)
{
    Set* unionSet = new Set();

    Node* current = firstElement;
    while (current != nullptr) {
        unionSet->F4add(current->value);
        current = current->next;
    }

    current = B.firstElement;
    while (current != nullptr) {
        unionSet->F4add(current->value);
        current = current->next;
    }

    return unionSet;
}

// F12
Set* Set::F12intersection(Set& B)
{
    Set* intersection = new Set();

    if (F2isEmpty() || B.F2isEmpty())
        return intersection;

    Node* current = firstElement;
    while (current != nullptr) {
        int value = current->value;
        if (B.F3hasElement(value))
            intersection->F4add(value);
        current = current->next;
    }

    return intersection;
}

// F13
Set* Set::F13difference(Set& B)
{
    Set* difference = new Set();

    if (F2isEmpty())
        return difference;

    Node* current = firstElement;

    while (current != nullptr) {
        int value = current->value;
        if (!B.F3hasElement(value))
            difference->F4add(value);
        current = current->next;
    }

    return difference;
}

// F14
Set* Set::F14symmetricDifference(Set& B)
{
    Set* unionSet = F11union(B);
    Set* intersection = F12intersection(B);
    Set* simmetricDifference = unionSet->F13difference(*intersection);

    delete unionSet;
    delete intersection;

    return simmetricDifference;
}