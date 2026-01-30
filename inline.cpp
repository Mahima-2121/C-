#include <iostream>
using namespace std;
inline class area_of_tringle {
public:
void setdata();
void getdata();
};
void area_of_tringle::setdata(){
	float p,b,area;
	cout<<"enter parpenduclar and base of tringle : ";
	cin>>p>>b;
}
void area_of_tringle::getdata(){
	float p,b,area;
	area=(1/2)(p*b);
	cout<<"are of tringle is : "<<area;
}
int main(){
	area_of_tringle aa;
	aa.setdata();
	aa.getdata();
	return 0;
}
