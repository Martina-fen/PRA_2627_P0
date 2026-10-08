#include<iostream>
class RoboticArm{
	private:
		double x, y, z;
		bool sujetar;
		int coor(x, y, z);
		getx() const {return x;}
		gety() const {return y;}
		getz() const {return z;}
		getsujetar() const {return sujetar;}

	public:
		grab();
		release();
		move(double, double, double);
};
