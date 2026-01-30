#include<iostream>
#include<math.h>
using namespace std;
class cube{
	public:
		int n,result;
	void input (){
		cout<<"enert a num : ";
		cin>>n;
	}
	void output (){
		result=pow(n,3);
		cout<<"\n cube of given num : "<<result;
	}
};
int main(){
	cube aa;
	aa.input();
	aa.output();
	aa.result;
	return 0;
}
