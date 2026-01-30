#include <iostream>
using namespace std;
int main(){
	int arr[4][3],i,j,n,sum=0;
	cout<<"enter the elements : ";
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			cin>>arr[i][j];
		}
	}
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			sum=sum+arr[i][j];
		}
	}
	cout<<"sum of array elements : "<<sum;
	return 0;
}
