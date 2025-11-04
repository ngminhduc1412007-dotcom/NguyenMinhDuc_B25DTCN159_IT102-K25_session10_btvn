#include <stdio.h>

int main() {
    int n; 
	int temp;
	int x;
	int start, end, mid;
	int found = 0;
    
    printf("nhap so luong phan tu: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("nhap phan tu thu %d: ", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    
  
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    
    printf("mang sau khi sap xep: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    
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

