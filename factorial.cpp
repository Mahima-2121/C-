#include <iostream>
using namespace std;
class factorial{
	public:
		int n,i,product=1;
	    void fact(){
	    	cout<<"enter the value : ";
	    	cin>>n;
	    	for(i=1;i<=n;i++){
	    		product=product*i;
			}
		cout<<product;
		}
};
int main(){
	factorial aa;
	aa.fact();
	return 0;
}
