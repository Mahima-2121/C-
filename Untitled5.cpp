#include <iostream>
using namespace std ;
int main(){
	int num;
	cout<<"enter a num : ";
	cin>>num;
	cout<<num;
	if(num%3==0&&num%2==0)
	{
		cout<<"num is divisble by both 3 and 2 ";
		
	}
	else if (num%3==0)
	{
		cout<<"num is divisble by 3 .";
	}
	else if(num%2==0)
	{
		cout<<"numis divisble by 2. ";
	}
	else 
	{
		cout<<" num is not divisble by both 2 and 3. ";
	}
	return 0;
}
