#include<iostream>
#include<string>
#include<cstring>

char* reverse_string(char *string) {

	int i,len=0,n;

	char temp;
	len = strlen(string);
	n = len - 1;

	for(i=0;i<(len/2);i++) {
		temp = string[i];
		string[i] = string[n];
		string[n] = temp;
		n--;
	}

	return string;
}
int main() {
	


	char myString[] = "My Name is Richu";

	std::cout<<"Reverse is: "<<reverse_string(myString);
}
