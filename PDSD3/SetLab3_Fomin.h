#pragma once
#pragma once
#include <string>

struct Node {
    int value;
    Node* next;
};

class Set {
private:
    Node* firstElement;

public:
    // F1 - конструктор
    Set();
    Set(int count, int min, int max, int multiplicity = 1);

    // F8 - деструктор
    ~Set();

    bool F2isEmpty();

    bool F3hasElement(int value);

    void F4add(int value);

    void F5create(int count, int min, int max, int multiplicity = 1);

    int F6power();

    std::string F7out(const std::string& delimiter);

    bool F9isSubset(Set& B);

    bool F10isEqual(Set& B);

    Set* F11union(Set& B);

    Set* F12intersection(Set& B);

    Set* F13difference(Set& B);

    Set* F14symmetricDifference(Set& B);
};

