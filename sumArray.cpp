#include<iostream>
 int main () {
 
 
 	int a[] = {1,2,3,4,5}, count = sizeof(a)/sizeof(a[0]), sum = 0;


	for(int i = 0; i < count; i++) {
	
	
		sum += a[i];
	}



	std::cout<<"Sum is: "<<sum<<std::endl;
 }
