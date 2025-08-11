#include<iostream>
int main() {

	int a[] = {1,2,3,4,5};

	int count = sizeof(a)/sizeof(a[0]);

	std::cout<<"size of array:"<<count<<std::endl;

	for(int i = 0;i < count;i++) {


		
		std::cout<<a[i];

	}

}
