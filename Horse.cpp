#include "Horse.h"
#include <iostream>
#include <random>

Horse::Horse(int number) {
    this->number = number;
    position = 0;
}

void Horse::advance() {
    static std::random_device rd;
    static std::uniform_int_distribution<int> dist(0, 1);
    if (dist(rd) == 1) {
        position++;
    }
}

void Horse::printLane() const {
    for (int i = 0; i < TRACK_LENGTH; i++) {
        if (i == position) {
            std::cout << number;
        } else {
            std::cout << '.';
        }
    }
    std::cout << std::endl;
}

bool Horse::isWinner() const {
    return position >= TRACK_LENGTH - 1;
}

int Horse::getNumber() const { return number; }
int Horse::getPosition() const { return position; }
