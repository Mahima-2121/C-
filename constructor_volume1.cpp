#include <iostream>
using namespace std ;
const double pi = 3.14;
class car_tank{
	public:
		double radius , length;
	car_tank () {radius = 3.5 ; length = 40;}
	car_tank(double r,double l){radius = r ; length = l;}
	double  volume (){return pi*radius*radius*length;}
};
main (){
	car_tank t;
	t.volume();
	car_tank s;
	s.volume( float  3.5,float 50);
	cout<<"The volume of the deafult tank car is : "<<t.volume();
	cout<<"The volume of the specified tank car is : "<<s.volume();
}
