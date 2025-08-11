#include<iostream>
#include<string>
#include<cstring>
int main() {
	/*We are going to reverse a string and i have no fucking idea how*/



	//lets start with a variable
	

	char init_value[] = "Richu";

	//Now What??  
	

	int i, len=0, n;
	char temp;

	len = strlen(init_value);
	n = len - 1;

	for(i=0;i<(len/2);i++) {
	
		temp = init_value[i];
	       	init_value[i] = init_value[n];
		init_value[n] = temp;
		n--;
	}


	std::cout<<"Reverse: "<<init_value;
	

}
