#include <iostream>
using namespace std;
int main(){
	int a,b,n;
	cout<<"emtrn two number to calculate ";
	cin>>a>>b;
	cout<<"enter operation ";
    cin>>n;
		switch (n)
{
	case (1) :
		cout<<"a+b = "<<a+b;
		break;
	case 2 :
		{cout<<"a-b = "<<a-b;
		break;
	}
	case 3 :
		{cout<<"a/b = "<<a/b;
		break;
		}
	case 4 :
		{
			cout<<"a*b = "<<a*b;
			break;
		}
	default :
		{
			cout<<"you enter wrong expression ";
		}
}
      return 0;
	  }
