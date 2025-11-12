#include <stdio.h>
#include <math.h>

int sumNumber(int number){
	int sum = 0;
	int reverse;
	while(number!=0){
		
		int digit=number%10;
		number = number/10;
		reverse = reverse*10+digit;
	}	
	return reverse;
}

int main(){
	int numb = 123456789;
	int result= sumNumber(numb);
	printf("%d", result);
	
}