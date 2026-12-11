#include "Race.h"
#include <iostream>

Race::Race() {
    for (int i = 0; i < NUM_HORSES; i++) {
        horses[i] = Horse(i);
    }
}

void Race::takeTurn() {
    for (int i = 0; i < NUM_HORSES; i++) {
        horses[i].advance();
    }
}

void Race::printTrack() const {
    for (int i = 0; i < NUM_HORSES; i++) {
        horses[i].printLane();
    }
}

bool Race::checkWinners() const {
    bool anyWinner = false;
    for (int i = 0; i < NUM_HORSES; i++) {
        if (horses[i].isWinner()) {
            std::cout << "Horse " << horses[i].getNumber() << " WINS!!!" << std::endl;
            anyWinner = true;
        }
    }
    return anyWinner;
}

void Race::run() {
    printTrack();
    std::cout << "Press enter for another turn";
    std::cin.get();

    bool raceOver = false;
    while (!raceOver) {
        takeTurn();
        printTrack();
        raceOver = checkWinners();
        if (!raceOver) {
            std::cout << "Press enter for another turn";
            std::cin.get();
        }
    }
}
