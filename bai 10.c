#include <stdio.h>

int main() {
    int n;
	int minIndex;
	int temp;
	int x;
	int start, end, mid;
	int found = 0;
    
    printf("nhap so phan tu: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("nhap phan tu thu %d: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min)
            min = arr[i];
    }
    printf("so nho nhat trong mang: %d \n", min);
    
    for (int i = 0; i < n - 1; i++) {
        minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        if (minIndex != i) {
            temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
    
    printf("mang sau khi sap xep: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
 
    printf("nhap so can tim: ");
    scanf("%d", &x);
    
    start = 0;
    end = n - 1;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == x) {
            found = 1;
            break;
        } else if (arr[mid] < x)
            start = mid + 1;
        else
            end = mid - 1;
    }
    
    if (!found)
        printf("khong tim thay %d \n", x);
    else
        printf("tim thay %d o %d \n", x, mid);
    
    return 0;
}

