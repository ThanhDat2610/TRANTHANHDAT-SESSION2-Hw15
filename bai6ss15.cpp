#include <stdio.h>
void bubbleSort(int arr[], int size){
	int tmp;
	int i,j;
	for(i=0;i<size-1;i++){
		for(j=0;j<size-1-i;j++){
			if(arr[j]>arr[j+1]){
				tmp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=tmp;
			}
		}
	}
	
}

int main(){
	int i;
	int numbList[5]={6,5,4,3,2};
	int size=5;
	bubbleSort(numbList, size);
	for(i=0;i<size;i++){
		printf("\n arr[%d]:%d", i, numbList[i]);
	}
}