#ifndef HORSE_H
#define HORSE_H

// One horse: knows its number and position, and can move, draw itself, and check for a win.
class Horse {
private:
    const static int TRACK_LENGTH = 15;
    int number;
    int position;

public:
    Horse(int number = 0);

    void advance();            // flip a coin; heads moves forward one space
    void printLane() const;    // print this horse's lane
    bool isWinner() const;     // true if at the end of the track

    int getNumber() const;
    int getPosition() const;
};

#endif
