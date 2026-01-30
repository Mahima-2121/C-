#include <iostream>
using namespace std;
class pattern{
	public:
		int i,n;
	void concept();
};
void pattern :: concept (){int i,n;
	cout<<"enter num of rows : ";
	cin>>n;
	for(i=1;i<=n;i++)
	{
		cout<<"*";
	}
	cout<<endl;
}
int main(){
	pattern aa;
	aa.concept();
	return 0;
}
