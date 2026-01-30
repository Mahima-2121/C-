#include <iostream>
using namespace std ;
class time{
	public:
	int h, m;
		void getdata(){
			cout<<"hour and minute  : ";
			cin>>h>>m;
		}
	    void putdat(){
	    	cout<<"\n hours = "<<h<<"\t minute = "<<m;
		}
};
void sum(time t1,time t2){
	h=(t1.m+t2.m)/60;
	m=(t1.m=t2+t2.m)/60;
	h=h+(t1.h+t2.h)
	}
int main(){
	time t1,t2,t3;
	t1.getdata();t2.getdata();
	t3.sum(t1,t2)
	t1.putdat();t2.putdat();
	t3.putdat();
	return 0;
}
