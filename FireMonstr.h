#pragma once
#include "Creature.h"
#include "CriticalHitMixin.h"

class FireMonstr : public Creature, public CriticalHitMixin {
public:
    FireMonstr(string n, int h, int d);

    // TODO: реализовать метод attack() базового класса Creature
    void attack(Creature& target) override;

    // TODO: реализовать дополнительный метод FireBlast()
    void FireBlast(Creature& target);
};
