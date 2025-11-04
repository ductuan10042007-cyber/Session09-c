#include<stdio.h>

int main(){
	int n, i;
	float sum = 0;
	printf("Nhap vao so phan tu cua mang: ");
	scanf("%d", &n);
	int numbers[n];
	for(i = 0 ; i < n ; i++){
		printf("Nhap arr[%d] = ", i);
		scanf("%d", &numbers[i]);
		sum += numbers[i];
	}
	float total = sum / n;
	printf("Gia tri trung binh cua cac phan tu la: %.2f", total);
	return 0;
}
