#include <iostream>
using namespace std;
int main(){
	int arr[10][20],max,min,i,j;
	cout<<"entrer the elements of 2d arrays : "<<endl;
	for (i=0;i<3;i++){
		for(j=0;j<2;j++){
			cin>>arr[i][j];
		}
	}
	max=arr[0][0];
	for (i=0;i<3;i++){
		for(j=0;j<2;j++){
			if(max<arr[i][j]){
				max=arr[i][j];
			}
		}
	}
	min=arr[0][0];
	for (i=0;i<3;i++){
		for(j=0;j<2;j++){
			if(min>arr[i][j]){
				min=arr[i][j];
			}
		}
	}
	cout<<"max : "<<max<<endl<<"min : "<<min;
	
	return 0;
	
}
