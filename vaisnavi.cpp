#include <iostream>
using namespace std;
int main(){
	int arr[10],n,i,max,min;
	cout<<"entre thr size of array : ";
	cin>>n;
	cout<<"enter the element of array : ";
	for (i=0;i<n;i++){
		cin>>arr[i];
	}
	max=arr[0];
	for(i=0;i<n;i++){
		if(max<arr[i]){
			max=arr[i];
		}
	}
	min=arr[0];
	for(i=0;i<n;i++){
		if(min>arr[i]){
			min=arr[i];
		}
	}
	cout<<"largest element : "<<max<<endl;
	cout<<"smallest element : "<<min;
return 0;
}

