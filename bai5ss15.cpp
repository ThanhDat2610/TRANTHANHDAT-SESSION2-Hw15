#include <stdio.h>
#include <math.h>
int maxCount(int arr[], int size){
	int i,j;
	
	int max=1;
	int maxValue;
	for(i=0;i<size;i++){
		int count = 0;
		for(j=0;j<size;j++){
			if(arr[i]==arr[j]){
				count++;
			}
		}
		if(count>max){
			max=count;
			maxValue=arr[i];
		}
	}
	return maxValue;
	return max;
}
int main(){
	int arr[8]={1,1,2,3,3,3,3,4};
	int size = 8;
	int result = maxCount(arr, size);
	printf("%d", result);
	
}