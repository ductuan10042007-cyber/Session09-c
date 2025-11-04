#include<stdio.h>

int main(){
	int n, i;
	printf("Moi ban nhap so phan tu cua mang: ");
	scanf("%d", &n);
	int numbers[n];
	for(i = 0 ; i < n ; i++){
		printf("Nhap arr[%d] = ", i);
		scanf("%d", &numbers[i]);
	}
	for(i = 0 ; i < n ; i++){
		printf("%d \t", numbers[i]);
	}
	return 0;
} 
