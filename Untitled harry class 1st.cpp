#include <iostream>
using namespace std ;
class employe{
	private:
		int a,b,c;
	public:
		int d,e;
	int setData(int a1, int b1, int c1){
    a=a1;
	b=b1;
	c=c1;
	int sum=a1+b1+c1;
	return sum;
	}
	void getData(){
	cout<<"value of a :"<<a<<endl;
	cout<<"value of b :"<<b<<endl;
	cout<<"value of c :"<<c<<endl;
	cout<<"value of d :"<<d<<endl;
	cout<<"value of e :"<<e<<endl;
	}
};
int main(){
	employe mahi;
int s=mahi.setData(1,2,3);
cout<<s;

	mahi.getData();
	mahi.d=32;
	mahi.e=67;
	return 0;
}
