#include <stdio.h>
#include <math.h>

int sumArr(int arr[], int size){
	
	int sum=0;
	int i;
	for(i=0;i < size;i++){
		sum=sum+arr[i];
	}
	return sum;
}
int main(){
	int numbList[5]={1,2,3,4,5};
	int size = sizeof(numbList)/sizeof(int);
	int result=sumArr(numbList, size);
	printf("%d", result);
	
}