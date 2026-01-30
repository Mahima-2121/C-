#include <iostream>
using namespace std;
int main(){
	int arr[4][3],i,j,n;
	cout<<"enter the elements : ";
	for(i=0;i<4;i++){
		for(j=0;j<3;j++){
			cin>>arr[i][j];
		}
	}
	for(i=0;i<4;i++){
		for(j=0;j<3;j++){
			cout<<"["<<i<<"]"<<" ["<<j<<"] "<<arr[i][j]<<endl;
		}
	}
	return 0;
}
