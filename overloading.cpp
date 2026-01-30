#include <iostream>
using namespace std ;
class demo{
	public :
		int a;
	void input(){
		cout<<"enter a num ";
		cin>>a;
	}
	void print(){
		cout<<a;
	}
	demo operator +(demo bb){
		demo cc;
		cc.a=a+bb.a;
		return cc;
	}
};
int main(){
	demo aa,bb,cc;
	aa.input();
	aa.input();
	cc=aa+bb;
	aa.input();
	aa.input();
	cc.print();
	return 0;
}
