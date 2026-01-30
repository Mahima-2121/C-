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
	int n;
	cin>>n;
	pattern p;
	for(int i=1;i<=n;i++){
		  p.pattern1();
}
	 cout<<"\n";
	 for(int j=1;j<=n;j++){
		  p.pattern2();
}
	cout<<"\n";
	for(int k=1;k<=n;k++){
		p.pattern3();
}
	cout<<"\n";
  return 0;
}

