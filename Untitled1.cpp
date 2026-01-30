#include <iostream>
using namespace std ;
int main (){
	
	const int thisYear = 2023;
	string yourName;
	int birthYear;
	cout<<"what is your name "<<flush;
	//cin>>yourName;
	getline(cin, yourName);
	cout<<endl<<"in which year you born ";
	cin>>birthYear;
	cout<<endl<<"you name is "<<yourName<<"  and you are approxemately "<<(thisYear-birthYear)<<"  thank you.";
	return 0;
}
