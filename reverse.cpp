#include<iostream>
int main () {

	/*We are going to reverse a number*/


	int value;

	std::cout<<"Enter any number: ";
	std::cin>>value;





	int i;
	int final_num =0;
	while(value>0) {
		i = value%10;
		value = value/10;
		final_num = final_num * 10 + i;
	}

	std::cout<<"Reversed - "<<final_num;
}
