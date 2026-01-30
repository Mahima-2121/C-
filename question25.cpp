#include <iostream>
#include <math.h>
using namespace std;
class area{
	public:
		int a,area1;
		void input();
		void output();
};
void area::input(){
	cout<<"enter value of a ";
	cin>>a;
}
void area :: output(){
	a=pow(a,2);
	area1 =3.14*a;
	cout<<"area of circle = "<<area1;
}
int main(){
	area aa;
	aa.input();
	aa.output();
	return 0;
}
