#include <iostream>
using namespace std;
class pattern{
	public:
void pattern1(){
	cout<<"1"<<endl;
}
void pattern2(){
	cout<<"2"<<endl;
}
void pattern3(){
	cout<<"3";
}
};

int main(){
	pattern aa;
		aa.pattern1();
		aa.pattern2();
		aa.pattern2();
		aa.pattern3();
	return 0;
}
