#include <iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	for(float i=2;i<n;i++)
	{if(n % i==0)
	cout<<"not a prime num ";
	break;
	else 
	cout<<"it is peime num ";
	}
	return 0;
}
