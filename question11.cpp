#include <iostream>
using namespace std;
int main (){
	int a,b,c;
	cout<<"enter three numbers : ";
	cin>>a;
	switch(a)
	{
	case 1:{
		cout<<"sunday";
		break;}
	case 2:
		cout<<"monday";
		break;
	case 3:
		cout<<"tuesday";
		break;
	case 4:
		cout<<"wednusday";
	break;
	case 5:
		cout<<"thusday";
	break;
	case 6:
		cout<<"friday";
	break;
	case 7:
		cout<<"saturday";
	break;
	default :
	cout<<"you enter wrong num ";
	}
	return 0;
}
