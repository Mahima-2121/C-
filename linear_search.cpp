#include <iostream>
using namespace std;
int search(int arr[],int n,int val){
	for(int i=0;i<n;i++)
	{
		if(arr[i]==val){
			return i+1;
		}
		return -1;
	}
int main() {  
  int a[] = {70, 40, 30, 11, 57, 41, 25, 14, 52}; // given array  
  int val = 41; 
	int n=sizeof(a)/sizeof(a[0]);
	int res=search(a,n,val);
	if(res==-1)
		cout<<"element not found . ";
	
	else
	
		cout<<"element found at "<<res;
	
	return 0;
}
