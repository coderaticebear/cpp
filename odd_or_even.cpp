#include<iostream>
int main() {
	int value;

	std::cout << "Enter any number: ";
	std::cin >> value;

	if(value % 2 == 0 ) {
		std::cout << "Even Number \n";
		return 1;
	}
	std::cout << "Odd Number \n";
	return 0;	
	
}
