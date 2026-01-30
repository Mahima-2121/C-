#include <iostream>
using namespace std;
void print(int num){
	cout<<num<<endl;
	return;
}
int sum(int num1,int num2){
	cout<<print(num1,num2);
	int sum= num1+num2;
	return sum;
}
int main(){
	int a,b;
	cin>>a>>b;
	cout<<sum(a,b);
	return 0;
	
}
