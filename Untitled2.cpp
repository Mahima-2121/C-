#include <iostream>
long factorial(long n){
	
	long ans=1;
	for(long i=2;i<=n;++i)
	{ans=ans*i;
	if(ans<0)
	{return -1;
	}
	}
	return ans;
}
int main(){
using namespace std;
cout<<"plz enter n : ";
long n;
cin>>n;
if(n>=0){
	long nFact=factorial(n);
	if(nFact<0){
		cerr<<"overflow error "<<n<<"is too big "<<endl;
		
	}
	else{
		cout<<"factorial ("<<n<<") = "<<nFact<<endl; 
	}
}
else{
	cerr<<"undefinde factorial of -ve num "<<n<<endl;
}
return 0;
}
