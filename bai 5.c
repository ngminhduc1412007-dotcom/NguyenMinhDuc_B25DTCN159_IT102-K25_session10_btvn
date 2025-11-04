#include <stdio.h>

int main (){
	
	int n;
	int value = 0, count = 0;
	int arr[n];
	
	printf ("nhap so luong phan tu: ");
	scanf ("%d", &n);
	
	printf ("nhap phan tu thu %d: ");
	for (int i = 0; i < n; i++){
		scanf ("%d", &arr[i]);
	}
	printf ("nhap gia tri can tim: ");
	scanf ("%d", &value);
	for (int i = 0; i < n; i++){
		if (arr[i] == value){
			count++;
		}
	}
	if (count > 0){
		printf("so lan xuat hien: ");
	}else{
		printf ("khong tim thay");
	}
	 return 0;
}
