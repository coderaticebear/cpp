#include<iostream>


int main() {

	int a,b,c;


	std::cout<<"Enter value for a,b,c: ";

	std::cin>>a;
	std::cin>>b;
	std::cin>>c;



	if((a+b) <= c) {
		std::cout<<"C: "<<c<<" is the largest";
	} else if ((a+c) <=b) {
	
		std::cout<<"B: "<<b<<" is the largest";
	} else {
		std::cout<<"A: "<<a<<" is the largest";
	}
}
