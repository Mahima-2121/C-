#include <iostream>
using namespace std;
class queue{
	public:
		int a[20],rare=-1,front=-1,val,i;
	void display(){
		if(front==-1){
			cout<<"queue is empty ";
		}
		else
		{
		cout<<"your queue is : "<<endl;
		for(i=1;i<rare;i++){
			cout<<a[i];
		}}
	}
	void insersation(){
		rare=rare+1;
		cin>>val;
		a[rare]=val;
		if(rare == 0){
			front =0;
		}
	}
	void deletion (){
		if(front==-1){
			cout<<"queue is empty ";
		}
		else 
		{cout<<"deleted element is "<<a[front];
		front++;
		}
		if(front>rare){
			front=-1;
			rare=-1;
		}
	}
};
int main(){
	cout<<"welcome to queue wold "<<endl<<"enter 1 for insersation "<<endl<<"enter 2 for deletion "<<endl<<"enter 3 for display "<<endl<<"enter 1 for exit "<<endl;
	queue q;
	int ch;
	cin>>ch;
	switch(ch)
	{
		case(1):
			q.insersation();
		case(2):
		 q.deletion();
		case(3):
			q.display();
		case(4):
			exit (0);
		default:
		cout<<"enter correct num . ";
		
	}
	return 0;
}
