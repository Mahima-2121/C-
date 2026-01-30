#include <iostream>
using namespace std;
int main (){
	int a[]={3,6,7,5,9,8,9},temp,n=7;
	for(int i=0;i<n;i++){
		for(int j=0;j<n-1-i;j++){
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	for(int i=1;i<n;i++){
		cout<<a[i]<<endl;
	}
	return 0;
}
