#include <iostream>
using namespace std;
class A{
	int a,b;
	public:
		A (int x, int y){
			a=x;b=y;
		}
		A(A &ref){
			a=ref.a;
			b=ref.b;
		}
		void show(){
			cout<<"a = "<<a<<"  b = "<<b;
		}
};
int main (){
	A ob(12,43);
	ob.show();
	return 0;
}
