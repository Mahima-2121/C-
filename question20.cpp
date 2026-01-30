#include <iostream>
using namespace std;
int main(){
		int a,i=1,n,count=0;
	cin>>a;
/*	while(n<1)
	{n=a%10;
	cout<<n;
	i++;
	}*/
	for(i=1;i<=20;i++){
		n=a%10;
		a=a/10;
		//	cout<<n;
     count ++; 	}
     cout<<count;

	return 0;
}
