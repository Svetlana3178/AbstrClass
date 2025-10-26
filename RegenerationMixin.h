#pragma once
#include <iostream>
using namespace std;

// Миксин для восстановления здоровья
class RegenerationMixin {
public:
    void regenerate(int& health, int amount) {
        health += amount;
        cout << "💚 Существо восстанавливает " << amount << " здоровья!" << endl;
    }
};
