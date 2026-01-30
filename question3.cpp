#include <iostream>
using namespace std;
class swap_num{
	public: 
	int n,i,s;
	void concept(){
		cout<<"enter a num : ";
		cin>>n;
		for ( i=1;i<=n;i++)
		{s=n%10;
		cout<<s;
		n=n/10;
	}
	}
};
int main(){
	swap_num aa;
	aa.concept();
	return 0;
}
