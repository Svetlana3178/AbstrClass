#include "IceMonstr.h"
#include <cstdlib>

IceMonstr::IceMonstr(string n, int h, int d) : Creature(n, h, d) {}

// TODO: переопределить метод takeDamage из Creature для учета IceShield


// TODO: реализовать метод attack()
// 1. Вывести сообщение об атаке в формате: "<name> атакует <target> льдом ❄️!"
// 2. Нанести урон target.TakeDamage(...) - метод из Creature
// 3. Активировать метод IceShield() с вероятностью 1/4
// 4. Восстанавливать здоровье с вероятностью 1/2 regenerate(health, ...) - 
//    метод из миксина RegenerationMixin, восстанавливать случайное значение от 5 до 15
void IceMonstr::attack(Creature& target) {
}

// TODO: реализовать IceShield()
// который, уменьшает полученный урон на 30% при следующей атаке по этому монстру
void IceMonstr::IceShield() {
}
