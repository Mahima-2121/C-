#include <iostream>
using namespace std;
class pattern{
	private:
		int n=0,m=20,l=40,o=60;
	public:
		void pattern1();
		void pattern2();
		void pattern3();
		void pattern4();
};
void pattern::pattern1(){
	for (int i=1;i<=4;i++){
		n=n+5;
		cout<<n;
	}
	cout<<"   "<<endl;
}
void pattern::pattern2(){
	for (int i=1;i<=4;i++){
		m=m+5;
		cout<<m;
	}
	cout<<"  "<<endl;
}
void pattern::pattern3(){
	for (int i=1;i<=4;i++){
		l=l+5;
		cout<<l;
	}
	cout<<"   "<<endl;
}
void pattern::pattern4(){
	for (int i=1;i<=4;i++){
		o=o+5;
		cout<<o;
	}
	cout<<"  "<<endl;
}
int main(){
	pattern aa;
	aa.pattern1();
	aa.pattern2();
	aa.pattern3();
	aa.pattern4();
	return 0;
}
