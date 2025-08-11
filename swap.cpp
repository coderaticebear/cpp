#include<iostream>

int main() {

	int a,b;
	std::cout<<"Enter two vlaues for a and b:";
	std::cin>>a>>b;



	a = a+b; 
	b = a-b;
	a = a-b;

	std::cout<<"A: "<<a<<" B: "<<b;

}

