# Horse Race (Object-Oriented)

Five horses race along a 15-character track. Each turn every horse flips a coin and advances on heads. Press Enter for each turn; the race ends when one or more horses reach the end.

Build and run: `make run` (also `make`, `make debug`, `make clean`).

## UML Diagram

```mermaid
classDiagram
    class Race {
        -int NUM_HORSES$ = 5
        -Horse horses[NUM_HORSES]
        +Race()
        +run() void
        -takeTurn() void
        -printTrack() void
        -checkWinners() bool
    }
    class Horse {
        -int TRACK_LENGTH$ = 15
        -int number
        -int position
        +Horse(int number)
        +advance() void
        +printLane() void
        +isWinner() bool
        +getNumber() int
        +getPosition() int
    }
    Race "1" *-- "5" Horse
```

## Files

- `Horse.h` / `Horse.cpp` - Horse class (header guard `HORSE_H`)
- `Race.h` / `Race.cpp` - Race class (header guard `RACE_H`)
- `main.cpp` - creates a Race and runs it
- `Makefile` - targets: all, run, debug, clean

## Algorithms

**Horse::Horse(number)**
1. Store number
2. Set position to 0

**Horse::advance()**
1. Pick a random 0 or 1
2. If it is 1, add 1 to position

**Horse::printLane()**
1. For i from 0 to TRACK_LENGTH - 1
2. If i equals position, print the horse's number; otherwise print "."
3. Print a newline

**Horse::isWinner()**
1. Return true if position >= TRACK_LENGTH - 1, else false

**Race::Race()**
1. For i from 0 to NUM_HORSES - 1, set horses[i] to a Horse numbered i

**Race::takeTurn()**
1. For each horse, call advance()

**Race::printTrack()**
1. For each horse, call printLane()

**Race::checkWinners()**
1. anyWinner = false
2. For each horse: if isWinner(), print "Horse N WINS!!!" and set anyWinner = true
3. Return anyWinner

**Race::run()**
1. Print the starting track, prompt, wait for Enter
2. raceOver = false
3. While not raceOver: takeTurn(), printTrack(), raceOver = checkWinners()
4. If not raceOver, prompt and wait for Enter

## Extra effort (Pushing the envelope)

_Add your blackbelt extension here (e.g., per-horse win probabilities or betting) and describe it._
