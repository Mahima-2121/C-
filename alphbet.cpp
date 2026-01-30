#include <iostream>
using namespace std;
int main (){
	int i;
	char charecter = 'a';
	//cout<<"enter charecter : ";
	//cin>>charecter;
	for (i=1;i<=26;i++)
	{
		cout<<charecter;
		charecter++;
		if (charecter=='o'){
			cout<<"   :    vovel";
		}
		else if (charecter=='a'){
			cout<<"   :    vovel";
		}
		else if (charecter=='e'){
			cout<<"   :    vovel";
		}
		else if (charecter=='i'){
			cout<<"   :    vovel";
		}
		else if (charecter=='u'){
			cout<<"   :    vovel";
		}
		
		else {
			cout<<"    :   counsonant  ";
		}
		cout<<endl;
	}
	return 0;
}
