all: bin/robot

RoboticArm.o: RoboticArm.cpp RoboticArm.h
	g++ -c RoboticArm.cpp

main.o: main.cpp RoboticArm.h
	g++ -c main.cpp

bin/robot: main.o RoboticArm.o
	mkdir -p bin
	g++ -o bin/robot main.o RoboticArm.o

test: bin/robot
	./bin/robot

clean:
	rm -rf *.o bin

.PHONY: all test clean
