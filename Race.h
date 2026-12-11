#ifndef RACE_H
#define RACE_H

#include "Horse.h"

// The race: owns the horses and runs the turn loop.
class Race {
private:
    const static int NUM_HORSES = 5;
    Horse horses[NUM_HORSES];

    void takeTurn();
    void printTrack() const;
    bool checkWinners() const;   // announces winners, returns true if any

public:
    Race();
    void run();
};

#endif
