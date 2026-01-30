#include <iostream>
using namespace std ;
class student {
	private:
		string student_name;
		int mothers_name[2];
		char section;
		int roll_no,income;
	public:
	void details();
	void invetation();
};
void student::details(){
	for(int i=0;i<2;i++){
		cout<<"student name : ";
		cin>>student_name;
		cout<<endl<<"mothers name : ";
		cin>>mothers_name[i];
		cout<<endl<<" roll num : ";
		cin>>roll_no;
	}
}
void student::invetation(){
	for(int i=0;i<2;i++){
		//cin>>mothers_name;
		cout<<"miss "<<mothers_name[i]<<" you are invited for our anual function "<<endl;
		cout<<"plz do come with your whole faimily."<<endl;
	}
}
int main(){
	student aa;
    aa.details();
    aa.invetation();
    return 0;
}
