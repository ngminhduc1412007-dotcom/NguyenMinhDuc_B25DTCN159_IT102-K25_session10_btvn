#include <stdio.h>

int main(){
	int n, x;
	int arr[n];
	printf("nhap so luong phan tu: ");
	scanf ("%d", &n); 
	printf("nhap phan tu thu %d: ");
	for (int i = 0; i < n; i++){
		scanf ("%d", arr[i]);
	}
	scanf ("%d", &x);
	
	for (int i = 0; i < n; i++){
		if (arr[i] == x){
			printf ("%d \n", i);
			return 0;
		}
	}
	printf ("khong tim thay \n");
	
	return 0;
}
