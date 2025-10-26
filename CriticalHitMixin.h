#pragma once
#include <iostream>
#include <cstdlib>
using namespace std;

// Миксин для критического удара
class CriticalHitMixin {
public:
    int criticalDamage(int baseDamage) {
        if (rand() % 4 == 0) { // 25% шанс
            cout << "💥 Критический удар!" << endl;
            return baseDamage * 2;
        }
        return baseDamage;
    }
};
