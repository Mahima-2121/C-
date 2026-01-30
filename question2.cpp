#include <iostream>
using namespace std;
class add{
	public:
		int a,b,c,x;
	void input(){
		cout<<"enter three num : ";
		cin>>a>>b>>c;
}
	void sum(){
     int x=a+b+c;
     cout<<"\n sum : "<<x;
     //return x; 
	}
};
int main (){
	add aa;
	aa.input();
	aa.sum();
	return 0;
}
