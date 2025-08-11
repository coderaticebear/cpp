#include<iostream>
int main () {


	int a[] = {1,2,3,4,5,6,7,8} ,count = sizeof(a)/sizeof(a[0]), sum =0;
	
	float avg = 0.0;
	for(int i = 0; i< count;i++) {
	
		sum += a[i];
	}

	avg = (float)sum/count;
	std::cout<<"Sum is: "<<sum<<std::endl;
	std::cout<<"Count is: "<<count<<std::endl;
	std::cout<<"Average is: "<<avg<<std::endl;
}
