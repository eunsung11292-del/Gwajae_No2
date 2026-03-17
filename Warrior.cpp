#include "Warrior.h"
#include "Monster.h"

Warrior::Warrior(string nickname) : Player(nickname) {
    job_name = "전사";
    HP = 150;
    MP = 40;
    power = 40;
    defence = 20;
    accuracy = 15;
    speed = 10;
}

void Warrior::attack() {
    cout << "검을 휘두릅니다!" << endl;
}

void Warrior::attack(Monster* monster) {
    int damage = power - monster->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    cout << "* " << monster->getName() << "에게 검으로 "
        << damage << "의 피해를 입혔다!" << endl;

    int monsterHP = monster->getHP() - damage;
    if (monsterHP < 0) {
        monsterHP = 0;
    }

    monster->setHP(monsterHP);

    if (monster->getHP() > 0) {
        cout << "* " << monster->getName() << "의 남은 HP: "
            << monster->getHP() << endl;
    }
    else {
        cout << "* " << nickname << "의 승리!" << endl;
    }
}