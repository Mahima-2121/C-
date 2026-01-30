#include <iostream>
using namespace std;
class addition{
	private:
		int a,b;
	public:
		void getdata();
		void putdata();
};
void addition::getdata(){ //argument data type function name :: function (argument ) defination of function
cout<<"enter two num : ";
cin>>a>>b;
}
void addition::putdata(){
	cout<<"addition of two num : "<<(a+b);
	
}

int main(){
	addition aa;
	aa.getdata();
	aa.putdata();
	return 0;
}
