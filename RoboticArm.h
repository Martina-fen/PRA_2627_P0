#ifndef ROBOTICARM_H
#define ROBOTICARM_H

#include<iostream>
class RoboticArm{
	private:
		double x, y, z;
		bool sujetar;

	public:
		RoboticArm(double x, double y, double z, bool sujetar);
		double getx() const;
		double gety() const;
		double getz() const;
		bool getsujetar() const;
		void grab();
		void release();
		void move(double nx, double ny, double nz);
};

#endif
