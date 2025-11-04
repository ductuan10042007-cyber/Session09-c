#include<stdio.h>

int main(){
	int n, i;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d", &n);
	int arr[n];
	for(i = 0 ; i < n ; i++){
		printf("Nhap phan tu thu %d: ", i+1);
		scanf("%d", &arr[i]);
	}
	
	int j = n - 1;
	i = 0;
	while(i < j){
		int tmp = arr[i];
		 arr[i] = arr[j];
		 arr[j] = tmp;
		 i++;
		 j--;
	}
	printf("Mang sau khi dao nguoc: ");
	for(i = 0 ; i < n ; i++){
		printf("%d", arr[i]);
	}
	return 0;
}
