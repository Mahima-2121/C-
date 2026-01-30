#include <iostream>
using namespace std;
class observe{
	int a,b;
	public:
		void getdata();
		void putdata();
		void nature();
		
};
void observe::getdata(){
	cout<<"enter two num ";
	cin>>a>>b;
}
void observe::putdata(){
	if(a,b%2==0){
		cout<<"a is even ";
	}
	else
	{cout<<"b is odd ";
	}
	/*if(b%2==0){
		cout<<"b is enen ";
	}
    else 
	{cout<<"a is odd ";
	}*/
	}
void observe::nature(){
	if(a>=0){
		cout<<" a is +ve ";
	}
	else {
		cout<<"a is -ve ";
	}
	/*if(b>=0){
		cout<<"b is +ve ";
	}
	else {
		cout<<" b is -ve ";
	}*/
}
int main(){
	observe aa;
	aa.getdata();
	aa.putdata();
	aa.nature();
	return 0;
	}
