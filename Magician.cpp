#include "Magician.h"
#include "Monster.h"

Magician::Magician(string nickname) : Player(nickname) {
    job_name = "마법사";
    HP = 90;
    MP = 120;
    power = 45;
    defence = 8;
    accuracy = 20;
    speed = 12;
}

void Magician::attack() {
    cout << "마법 화살을 쏩니다!" << endl;
}

void Magician::attack(Monster* monster) {
    int damage = power - monster->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    cout << "* " << monster->getName() << "에게 마법으로 "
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