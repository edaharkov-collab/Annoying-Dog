#include <iostream>
#include <windows.h>
using namespace std;

class Animal {
protected:
    string name;
public:
    Animal(string n) : name(n) {}
    virtual void makeSound() const { cout << name << " издает неизвестный звук" << endl; }
    virtual void move() const = 0;
    virtual ~Animal() { cout << "Объект " << name << " уничтожен!" << endl; }
};

class Cat : public Animal {
public:
    Cat(string n) : Animal(n) {}
    void makeSound() const override { cout << name << "Муся говорит: маааааааав" << endl; }
    void move() const override { cout << name << " крадется" << endl; }
};

class Dog : public Animal {
    string breed;
public:
    Dog(string n, string b) : Animal(n), breed(b) {}
    void makeSound() const override { cout << name << " (порода:" << breed << ") говорит: тяф тяф!" << endl; }
    void move() const override { cout << name << " бегает за мячом" << endl; }
};

class Bird : public Animal {
    bool canFly;
public:
    Bird(string n, bool fly) : Animal(n), canFly(fly) {}
    void makeSound() const override { cout << name << " чирикает: курлык курлык!" << endl; }
    void move() const override {
        if (canFly) cout << name << " парит в небе" << endl;
        else cout << name << " прыгает по земле" << endl;
    }
};

void animalShow(Animal* a) {
    a->makeSound();
    a->move();
    cout << "-------------------" << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    Animal* animals[3];
    animals[0] = new Cat("Муся");
    animals[1] = new Dog("Annoying Dog", "надоедливый");
    animals[2] = new Bird("Кеша", true);

    for (int i = 0; i < 3; i++)
        animalShow(animals[i]);

    for (int i = 0; i < 3; i++)
        delete animals[i];

    cout << "\n=== Завершение программы ===\n";
    return 0;
}