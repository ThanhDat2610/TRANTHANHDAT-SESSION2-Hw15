#include <stdio.h>
#include <math.h>
//#include <>

int sumNumber(int numb1,int numb2){

	int result = abs(numb1 - numb2);
	printf("\nHieu hai so: %d", result);
}
int tich(int numb1, int numb2){
	int result = numb1 * numb2;
	printf("\nTich hai so: %d", result);
	
}

int main(){
	
	int number1=12;
	int number2=20;
	sumNumber(number1, number2);
	tich(number1, number2);
	
	return 0;
}