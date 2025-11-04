#include <stdio.h>

int main() {
    int n;
	int temp;
	int id;
    
    printf("nhap so luong san pham: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("nhap gia cua %d san pham:\n", n);
    for (int i = 0; i < n; i++) {
        printf("gia san pham %d: ", i);
        scanf("%d", &arr[i]);
    }
   
    printf("nhap ma san pham can tim: ");
    scanf("%d", &id);
    
    if (id >= 0 && id < n) {
        printf("gia san pham co id %d la: %d \n", id, arr[id]);
    } else {
        printf("khong tim thay san pham co id %d \n", id);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("danh sach san pham tang dan sau khi tang gia: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}

