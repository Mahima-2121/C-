#include <iostream>
using namespace std ;
class getdata{
	public:
	int n;
	void input();
	void output();
};
void getdata::input(){
	cout<<"enter a num : ";
	cin>>n;
}
void getdata::output(){
	cout<<"your entered num is "<<n;
}
int main(){
	getdata aa;
	aa.input();
	aa.output();
	return 0;
}
