#include <iostream>
using namespace std;
int main(){
	int i,week,week_days;
	string note;
	week=4;
	week_days=7;
	for(i=1;i<=week;i++){
		cout<<"week : "<<i;
		{
			for(i=1;i<=week_days;i++){
				cout<<"days : "<<i<<" note : ";
				cin>>note;
			}
		}
	}
	return 0;
}
