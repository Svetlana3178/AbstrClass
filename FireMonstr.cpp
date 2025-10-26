#include "FireMonstr.h"
#include <cstdlib>

FireMonstr::FireMonstr(string n, int h, int d) : Creature(n, h, d) {}

// TODO: реализовать метод attack()
// 1. Вывести сообщение об атаке, например: "<name> атакует <target> огнём 🔥!"
// 2. Рассчитать урон через criticalDamage(damage) (миксин)
// 3. Применить урон к противнику target.TakeDamage(...) - метод из Creature
// 4. С вероятностью 1/3 вызывать FireBlast(target)

void FireMonstr::attack(Creature& target) {
}

// TODO: реализовать FireBlast()
// 1. Вывести сообщение "<name> использует FireBlast на <target>! 🔥"
// 2. Нанести урон цели, равный damage * 2 (используя метод target.TakeDamage(...))
void FireMonstr::FireBlast(Creature& target) {

}
