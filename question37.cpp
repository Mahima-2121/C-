#include <iostream>
using namespace std;
class operations{
	public :
		int a,b,c;
	void addition (int x,int y){
		cout<<"\n addition "<<x+y;
	}
	void multiplication (int x,int y){
		cout<<"\n substrection "<<x*y;
	}
	void subtrection(int a,int b){
		cout<<"\n subtreaction "<<a-b;
	}
};
int main (){
	operations aa;
	aa.addition(34,10);
	aa.multiplication(20,5);
	aa.subtrection(20,10);
	return 0;
}
