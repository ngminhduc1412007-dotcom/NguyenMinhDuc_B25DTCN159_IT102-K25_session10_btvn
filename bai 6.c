#include <stdio.h>

int main() {
    int n;
    int arr[n];
    int i = sizeof(arr) / sizeof(arr[0]);
    printf("nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("nhap phan tu thu %d: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n - 1; i++) {
        int change = 0; 
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                change = 1;
            }
        }
        if (change == 0) {
        	break; 
		} 
    }
	printf("mang sau khi sap xep theo thu tu tang dan:");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

