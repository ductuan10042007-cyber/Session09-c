#include<stdio.h>

int main(){
	int n, i;
	int x = 0, y = 0;
	printf("Moi ban nhap phan tu cua mang: ");
	scanf("%d", &n);
	int numbers[n];
	for(i = 1 ; i <= n ; i++){
		printf("Nhap phan tu thu %d: ", i);
		scanf("%d", &numbers[i]);
	}
	printf("\nCac so chan trong mang la: ");
	for(i = 1 ; i <= n ; i++){
		if(numbers[i] % 2 ==0){
			printf("%d ", numbers[i]);
		}
}
	printf("\nCac so le trong mang la: ");
	for(i = 1 ; i <= n ; i++){
		if(numbers[i] % 2 == 1){
			printf("%d ", numbers[i]);
		}
	}
	for(i = 1; i <= n ; i++){
	if(numbers[i] % 2 ==  0){
		x++;
	}else{
		y++;
	}
}
	printf("\nTong so chan: %d", x);
	printf("\nTong so le: %d", y);
	return 0;
}
