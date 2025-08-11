#include<iostream>
int main() {

	int i, n, sum = 0, prev = 0;

	std::cout<<"Enter the limit: ";
	std::cin>>n;
	
	std::cout<<0<<"\n"<<1<<"\n";
	sum = 1;
	prev = 1;
	for(i = 1; i< n;i++) {
	
		sum += prev;
		prev = sum;
		std::cout<<sum<<std::endl;
	}
}
