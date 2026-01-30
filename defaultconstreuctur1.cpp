#include <iostream>
using namespace std;
class A{
	int a,b;
	public:
		
		A(int x,int y){
			a=x;
			b=y;
	}
	void show(){
		cout<<"a = "<<a<<"b = "<<b;
	}
};
int main(){
	A ob(10,20);
     ob.show();
	return 0;
}
