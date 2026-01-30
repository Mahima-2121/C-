#include <iostream>
using namespace std ;
class account {
	public :
		int salary = 4000;
};
class programer : public account {
	public:
	float bonus = 4430;
};
int main(){
	programer p1;
	cout<<"salary : "<<p1.salary<<endl;
	cout<<"bonus : "<<p1.bonus<<endl;
	return 0; }
