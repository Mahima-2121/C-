#include <iostream>
using namespace std;
int main(){int n;
	int array[n];
	cin>>n;
	for(int i=1;i<=n;i++){
		cout<<"enter a num. ";
		cin>>array[i];
	}
	cout<<"your array is ";
	for(int i=1;i<=n;i++){
		cout<<array[i];
	}
	int minNo=0;
	int maxNo=0;
	for(int i=1;i<=n;i++){
		maxNo=max(maxNo,array[i]);
		minNo=min(minNo,array[i]);
	}
	cout<<minNo<<" "<<maxNo;
	return 0;
}
