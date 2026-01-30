#include <iostream>
using namespace std;
class A{
	int a,b;
	public:
		void input(){
			cout<<"enter two nums : ";
			cin>>a>>b;
		}
		int mul(){
			int c=a*b;
			return c;
		}
};
class B : public A{
	public:
	void display(){
		int result = mul();
		cout<<"multiplication of both num is : "<<result;
	}	
};
int main(){
	B p1;
	p1.input();
	p1.display();
	return 0;
}
