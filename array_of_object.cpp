#include <iostream>
using namespace std;
class xyz {
	int a,b;
	public:
		void getdata();
		void putdata();
};
void xyz::getdata(){
	cout<<"enter two num : ";
	cin>>a>>b;
}
void xyz::putdata(){
	cout<<a<<b;
}
int main(){
	xyz aa[3];
	int i;
	for(i=0;i<3;i++)
	aa[i].getdata();
	aa[i].putdata();
	return 0;
}
