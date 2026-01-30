#include <iostream>
using namespace std;
int main(){
	int i,n,arr[100],sum=0;
	cin>>n;
	cout<<"num of elements : "<<n<<endl;
	for(i=0;i<n;i++){
		cin>>arr[i];
	}
	for(i=0;i<n;i++){
		sum=sum+arr[i];
	}
	cout<<"sum of all elements : "<<sum;
	return 0;
}
