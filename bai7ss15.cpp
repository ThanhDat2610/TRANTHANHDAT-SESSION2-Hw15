#include <stdio.h>
#include <math.h>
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
int binarySearch(int arr[], int size, int x){
	int low=0, high=size;
	while (low <= high) {
        int mid = (low + (high - low)) / 2;

        if (arr[mid] == x)
            return mid;

    
        if (arr[mid] < x)
            low = mid + 1;

        
        else
            high = mid - 1;
    }

    return -1;
	
}

int main(){
	int i;
	int x=4;
	int numbList[5]={6,5,4,3,2};
	int size=5;
	bubbleSort(numbList, size);
	for(i=0;i<size;i++){
		printf("\n arr[%d]:%d", i, numbList[i]);
	}
	int search=binarySearch(numbList, size, x);
	printf("\n %d", search);
}