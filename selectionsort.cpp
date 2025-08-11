#include<iostream>

int main() {

	using namespace std;
	int a[5];

	cout<<"enter the number you want to sort: "<<endl;
	for(int i = 0;i<5;i++) {
	cin>>a[i];
	}



	//we are sorting 5,4,3,2,1
	int temp;
	cout<<"Selection Sort";
	for(int j = 0; j<5;j++) {
	
		for (int k = j + 1;k<5;k++) {
		
			if(a[j]>a[k]) {
			temp = a[k];
			a[k] = a[j];
			a[j] = temp;	
		
			}
		}
	}


	for(int i = 0;i<5;i++) {
	
	
		cout<<a[i]<<endl;
	}
}
