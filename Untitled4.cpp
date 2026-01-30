#include <assert.h>
#include <iostream>
#include <string>
using namespace std;
int main ( int arge,char* argv[]) {
	int i=0;
	char array1[34]= "this is a array of c char ";
	char array2[] = "if not for main , we could avoid it entirely . ";
	char *charp = array1 ;
    string strstring = "this is an standered library string . much preferd ";
	assert (sizeof (i) == sizeof (int));
	cout<<"size of char : "<<sizeof (char)<<'\n';
	return 0;	
}

