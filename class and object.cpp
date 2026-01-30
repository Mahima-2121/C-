#include <iostream>
using namespace std;
class abc{
	private:
		int a,b;
	public:
		void getdata();
		void putdata();
		
};
void abc::getdata(){
	cout<<"enter two value ";
	cin>>a;
}
void abc::putdata(){
	cout<<"a "<<a<<"\t b "<<b;
	}
int main(){
	abc aa[5];
	int i;
	for(i=1;i,6;i++)
	aa[5].getdata();
	for(i=1;i,6;i++)
	aa[5].putdata();
	return 0;
}
