#include <iostream>
using namespace std;
int main (){
	int a,count = 0,i,n;
	cin>>a;
	{
	for(i=1;i<=a;i++)
	{
	if(a%i==0)
	count++;	
	}}
	if (count<=2)
	cout<<"prime num ";
	else 
	cout<<"non prime or composit ";
	return 0;
	
}
