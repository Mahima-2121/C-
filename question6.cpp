#include <iostream>
#include<math.h>
using namespace std;
class power{
	public:
		int x,y,result;
	void input();
	void output ();
	
};
void power::input(){
	cout<<"enter exponent ";
	cin>>x;
	cout<<"enter power ";
	cin>>y;
}
void power::output(){
    result=pow(x,y);
    cout<<"your answer is "<<result;
}
int main(){
	power aa;
	aa.input();
	aa.output();
	return 0;
}
