#include <iostream>
using namespace std;
int main(){
	int a[5];
	int i;
	for(int i=0;i<5;i++){
		cout<<"Enter element " << i+1 <<"";
		cin>>a[i];
	}
	cout<<"Your array is";
	for(int i=0;i<5;i++){
		cout<<a[i]<<"";
	}
	return 0;
}
