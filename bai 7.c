#include<stdio.h>

int main(){
	int n;
	int arr[n];
	int value;
	int start, mid, end;
	int found = 0;
	
	printf ("nhap vao so phan tu: ");
	scanf ("%d", &n);
	printf ("nhap phan tu thu %d: ");
	for (int i = 0; i < n; i++){
		scanf ("%d", &arr[i]);
	}
	printf ("nhap phan tu muon tim kiem: ");
	scanf ("%d", &value);
	
	start = 0;
	end = n - 1;
	
	while (start < end){
		mid = (start + end) / 2;
		if (arr[mid] == value){
			printf ("so can tim %d o %d \n", value);
			found = 1;
			break;
		}else if (arr[mid] < value){
			start = end + 1;
		}else {
			end = start - 1;
		}
	}
	if (!found){
		printf ("khong tim thay ");
	}
	return 0;
}
