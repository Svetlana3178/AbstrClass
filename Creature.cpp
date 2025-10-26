#include "Creature.h"

int Creature::count = 0;

Creature::Creature(string n, int h, int d) : name(n), health(h), damage(d) {
    count++;
}

Creature::~Creature() {}

string Creature::GetName() const { return name; }
int Creature::GetHealth() const { return health; }
int Creature::GetDamage() const { return damage; }

void Creature::TakeDamage(int dmg) {
    health -= dmg;
    if (health < 0) health = 0;
}

void Creature::print() const {
    cout << name << " (здоровье: " << health << ", урон: " << damage << ")" << endl;
}

void Creature::battle(Creature& enemy) {
    cout << "\n=== Бой: " << name << " vs " << enemy.GetName() << " ===" << endl;

    int round = 1;
    while (health > 0 && enemy.GetHealth() > 0) {
        cout << "\nРаунд " << round++ << endl;
        attack(enemy);             // полиморфный вызов
        if (enemy.GetHealth() <= 0) break;
        enemy.attack(*this);
    }

    cout << "\n=== Бой окончен ===" << endl;
    if (health > 0)
        cout << name << " победил!" << endl;
    else
        cout << enemy.GetName() << " победил!" << endl;
}
