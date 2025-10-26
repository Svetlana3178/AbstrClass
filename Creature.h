#pragma once
#include <iostream>
#include <string>
using namespace std;

// Абстрактный базовый класс
class Creature {
protected:
    string name;
    int health;
    int damage;
public:
    static int count;

    Creature(string n, int h, int d);
    virtual ~Creature();

    string GetName() const;
    int GetHealth() const;
    int GetDamage() const;

    void TakeDamage(int dmg);
    void print() const;

    // Чисто виртуальный метод — делает класс абстрактным
    virtual void attack(Creature& target) = 0;

    // Метод боя — общий для всех потомков
    void battle(Creature& enemy);

    // TODO: добавить перегрузки операторов
    
    // Функция для сравнения здоровья монстров
    // - перегрузка операторов <, >, ==

    // Функция для вывода информации о монстре
    // - перегрузка оператора <<

    // Функция для считывания из потока информации о монстре
    // - перегрузка оператора >>
};
