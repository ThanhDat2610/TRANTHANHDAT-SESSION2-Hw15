#include <stdio.h>
int sumNumber(int number){
	int sum = 0;
	while(number!=0){
		int digit=number%10;
		number = number/10;
		sum =sum + digit;
	}	
	return sum;
}

int main(){
	int numb = 123456789;
	int result= sumNumber(numb);
	printf("%d", result);
	
}