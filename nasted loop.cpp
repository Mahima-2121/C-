#include <iostream>
using namespace std ;
class pattern{
	public:
	int i;
	void nasted();
	
};
void pattern::nasted(){
	int n=0;
	for(int i=1;i<=4;i++)
	{
		for(int j=1;j<=4;j++)
		n=n+5;
		cout<<n<<"  ";
	}
	cout<<endl;
}
int main(){
	pattern aa;
	aa.nasted();
	return 0;
}
