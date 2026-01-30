#include <iostream>
using namespace std;
int main(){
	int fact=1,a,i;
	cin>>a;
	for(i=1;i<=a;i++)
	{
		fact=fact*i;
	}
cout<<"factorial of given num is "<<fact;
return 0;
}
