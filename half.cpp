#include <iostream>
using namespace std ;
int current_year;
class box_car{
	public : 
	double height , width , length ;
	box_car(){height = 10.5;width = 9.2 ; length = 40}
	double volume (){
		return height * width * length 
	} 
	int percentage_loaded;
	int year_build;
	int age(){
		return current_year - year_build;
	}
};

