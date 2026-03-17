#include "Thief.h"
#include "Monster.h"

Thief::Thief(string nickname) : Player(nickname) {
    job_name = "도적";
    HP = 100;
    MP = 60;
    power = 35;
    defence = 10;
    accuracy = 22;
    speed = 25;
}

void Thief::attack() {
    cout << "단검으로 재빠르게 베어냅니다!" << endl;
}

void Thief::attack(Monster* monster) {
    int damage = power - monster->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    int oneHit = damage / 5;
    if (oneHit <= 0) {
        oneHit = 1;
    }

    for (int i = 0; i < 5; i++) {
        cout << "* " << monster->getName() << "에게 단검으로 "
            << oneHit << "의 피해를 입혔다!" << endl;
    }

    int totalDamage = oneHit * 5;
    int monsterHP = monster->getHP() - totalDamage;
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