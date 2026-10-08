#include <iostream>
#include "RoboticArm.h"

int main() {
	RoboticArm robot(0.0, 0.0, 0.0, false);

	std::cout << "Posición inicial del robot: " << robot.getx() << ", "
		<< robot.gety() << ", " << robot.getz() << std::endl;

	robot.move(5.0, 3.0, 2.0);
	std::cout << "Posición tras moverlo: " << robot.getx() << ", "
		<< robot.gety() << ", " << robot.getz() << std::endl;

	robot.grab();
	std::cout << "Está sujetando algo? "
	       	<< (robot.getsujetar() ? "Sí" : "No") << std::endl;

	robot.release();
	std::cout << "¿Está sujetando algo? "
		<< (robot.getsujetar() ? "Sí" : "No") << std::endl;

	return 0;

}
