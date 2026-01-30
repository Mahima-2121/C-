#include <iostream>
using namespace std ;
class mahi{
	private:
		int i;
		char z='a';
	public:
	void pattern();
	 
};
void mahi::pattern(){
	for(int i=1;i<=26;i++){
		cout<<i<<z<<" ";
		z++;
	}
}
int main(){
	mahi aa;
	aa.pattern();
	return 0;
}
