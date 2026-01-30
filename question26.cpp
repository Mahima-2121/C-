#include <iostream>
using namespace std;
class rectangle{
	public:
		int a=5,b=10;
		void perimeter(int x,int y){
		//	x=a;y=b;
			cout<<"perimeter = "<<2*(x+y);
		}
		void area(){
			cout<<"area = "<<(a*b);
		}
};
int main(){
	rectangle aa;
	aa.perimeter(3,5);
	aa.area();
	return 0;
}
