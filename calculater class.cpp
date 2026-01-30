#include <iostream>
using namespace std ;
class arthematic{
	private:
		int a,b,c;
	public:
		void getdata(){
			cin>>a>>b>>c;
		}
		void sum();
		void subb();
		void multi();
		void divide ();
		
};
void arthematic::sum(){
	cout<<a+b+c<<endl;
}
void arthematic::subb(){
	cout<<(a-b-c)<<endl;
}
void arthematic::multi(){
	cout<<(a*b*c)<<endl;
}
void arthematic::divide(){
	cout<<(a/b/c);
}
int main(){
	arthematic aa;
	aa.getdata();
	aa.sum();
	aa.subb();
	aa.multi();
	aa.divide();
	return 0;
}
