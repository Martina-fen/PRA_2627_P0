#include "RoboticArm.h"

RoboticArm::RoboticArm(double x, double y, double z, bool sujetar){
	this->x = x;
	this->y = y;
	this->z = z;
	this->sujetar = sujetar;
}

double RoboticArm::getx() const{
	return x;
}

double RoboticArm::gety() const{
	return y;
}

double RoboticArm::getz() const{
	return z;
}

bool RoboticArm::getsujetar() const{
	return sujetar;
}

void RoboticArm::grab(){
	sujetar = true;
}

void RoboticArm::release() {
	sujetar = false;
}

void RoboticArm::move(double nxm double ny, double nz){
	x = nx;
	y = ny;
	z = nz;
}
