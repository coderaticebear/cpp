#include<iostream>
using namespace std;
int main(){

	int a;
	cout<<"Enter a number";
	cin>>a;

	bool is_true = true;
	if(a==0 || a==1) {
		is_true = false;
		
	}


	for(int i = 2;i<=a/2;i++) {
	
		if(a%i == 0) {
			is_true = false;
			break;
		}
	}



	if(is_true) {
	
		cout<<"Number is prime";
	} else {
		cout<<"Number is not prime";
	}

	
}
