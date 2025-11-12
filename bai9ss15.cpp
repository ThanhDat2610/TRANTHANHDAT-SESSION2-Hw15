#include <stdio.h>

int findLeastFrequent(int arr[], int n) {
    int i, j;
    int count, minFreq = n + 1;
    int leastElement;

 
    for (i = 0; i < n; i++) {
        count = 0;


        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }


        if (count < minFreq) {
            minFreq = count;
            leastElement = arr[i];
        }
    }

    return leastElement;
}

int main() {
    int arr[] = {1, 3, 3, 2, 4, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int result = findLeastFrequent(arr, n);

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == result)
            count++;
    }

    printf("Phan tu it xuat hien nhat la: %d, so lan xuat hien: %d\n", result, count);
    return 0;
}
