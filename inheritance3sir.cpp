#include <iostream>
using namespace std;
class A{
	protected:
		int a1,a2,a3;
	public:
		void input_A(){
			cin>>a1>>a2>>a3;
		}
};
class B : public A {
	int b1,b2,b3;
	public:
		void input_B(){
			cin>>b1>>b2>>b3;
			cin>>a1>>a2>>a3;
		}
};
void sum (){
	cout<<(a1+a2+a3+b1+b2+b3);
}
void main(){
	B obj;
	obj.input_B();
	obj.sum();
	
}
