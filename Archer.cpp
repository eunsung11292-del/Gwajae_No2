#include "Archer.h"
#include "Monster.h"

Archer::Archer(string nickname) : Player(nickname) {
    job_name = "궁수";
    HP = 110;
    MP = 70;
    power = 33;
    defence = 12;
    accuracy = 25;
    speed = 20;
}

void Archer::attack() {
    cout << "화살을 연속으로 발사합니다!" << endl;
}

void Archer::attack(Monster* monster) {
    int damage = power - monster->getDefence();
    if (damage <= 0) {
        damage = 1;
    }

    int oneHit = damage / 3;
    if (oneHit <= 0) {
        oneHit = 1;
    }

    for (int i = 0; i < 3; i++) {
        cout << "* " << monster->getName() << "에게 화살로 "
            << oneHit << "의 피해를 입혔다!" << endl;
    }

    int totalDamage = oneHit * 3;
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