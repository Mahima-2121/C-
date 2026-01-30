#include <iostream>
using namespace std;
class check{
	public:
		int n;
	void input(){
		cout<<"enter a num : ";
		cin>>n;
	}
	void condition(){
		if (n%2==0){
			cout<<"\n you enter a even number. ";
		}
		else {
			cout<<"\n you enter a odd number. ";
		}
	}
};
int main(){
	check aa;
	aa.input();
	aa.condition();
	aa.n;
	return 0;
}
