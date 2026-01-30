#include<iostream>
using namespace std;
class pattern{
	public:
		void pattern1(){
			cout<<"@";
	}
	void pattern2(){
		cout<<"#";
	}
	void pattern3(){
		cout<<"&";
	}
};
int main(){
	int n,i,j,k;
	cin>>n;
	pattern p;
	for(i=1;i<=n;i++){
		  p.pattern1();
	}
	 cout<<endl;
	}
	for(j=1;j<=n;j++){
		  p.pattern2();
}
	cout<<endl;
	for(k=1;k<=n;k++){
		p.pattern3();
	}
	cout<<endl;
  return 0;
}

