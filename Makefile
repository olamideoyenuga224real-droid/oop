CXX = g++
CXXFLAGS = -std=c++17 -Wall
TARGET = horserace

all: $(TARGET)

$(TARGET): main.o Race.o Horse.o
	$(CXX) $(CXXFLAGS) -o $(TARGET) main.o Race.o Horse.o

main.o: main.cpp Race.h Horse.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Race.o: Race.cpp Race.h Horse.h
	$(CXX) $(CXXFLAGS) -c Race.cpp

Horse.o: Horse.cpp Horse.h
	$(CXX) $(CXXFLAGS) -c Horse.cpp

run: $(TARGET)
	./$(TARGET)

debug: CXXFLAGS += -g -O0
debug: clean $(TARGET)

clean:
	rm -f *.o $(TARGET)

.PHONY: all run debug clean
