#include <iostream>
using namespace std;
int main (){
	/*12345
	1234
	123
	12
	1*/
	int n;
	cout<<"enter nu,ber of rows ";
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=n;j>=1;j--)
		{cout<<j;
		}
		cout<<endl;
		
	}
	return 0;
}
