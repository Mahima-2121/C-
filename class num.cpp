#include <iostream>
using namespace std;
class greaterNum{
	private:
		int a,b,c;
	public:
	void getdata();
	void putdata();
};
void greaterNum::getdata(){
	cout<<"enter 3 num : ";
	cin>>a>>b>>c;
}
void greaterNum::putdata(){
	if(a>b)
	{if(a>c)
	cout<<"a is greater ";
	}
	else if(b>c)
	{cout<<"b is greater ";
	}
	else 
	{cout<<"c is greater ";
	}
}
int main(){
	greaterNum aa;
	aa.getdata();
	aa.putdata();
    return 0; 
	}
