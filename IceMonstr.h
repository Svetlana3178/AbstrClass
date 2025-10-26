#pragma once
#include "Creature.h"
#include "RegenerationMixin.h"

class IceMonstr : public Creature, public RegenerationMixin {
public:
    IceMonstr(string n, int h, int d);

    // TODO: реализовать метод attack() базового класса Creature
    void attack(Creature& target) override;

    // TODO: реализовать IceShield() — снижает входящий урон
    void IceShield();
};
