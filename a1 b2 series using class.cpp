#include <iostream>
using namespace std;
class pattern{
	private:
		int i=1;
		char c='a';
	public:
		void series();
};
void pattern::series(){
	for(i=1;i<=26;i++){
		cout<<i<<c<<"  ";
	    c++;	
	}
}
int main(){
	pattern aa;
	aa.series();
	return 0;
}
