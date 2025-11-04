#include<stdio.h>

int main(){
	int n, i;
	int flag = 0;
	printf("Nhap vao so phan tu trong mang: ");
	scanf("%d", &n);
	int arrayNumber[n];
	for(i = 0 ; i < n ; i++){
		printf("Nhap vao so arr[%d] = ", i);
		scanf("%d", &arrayNumber[i]);
	}
	int x;
	printf("Nhap so can tim: ");
	scanf("%d", &x);
	printf("Vi tri so can tim la: ");
	for(i = 0 ; i < n ; i++){
		if(arrayNumber[i] == x){
			printf("%d", i);
			flag = 1;
		}
	}
	if(!flag ){
		printf("Khong co ");
	}
	
	return 0;
}
