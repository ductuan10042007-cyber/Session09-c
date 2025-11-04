#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) {
        return 0;
    }
    int i;
    for (i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
int main() {
    int n;
    int i;
    int found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        return 1;
    }
    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("Nhap arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nCac phan tu la so nguyen to trong mang: ");
    for (i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong co so nguyen to nao trong mang");
    }
    int sum = 0;
    for (i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
        	sum += arr[i];
        }
    }
    printf("\nTong cac so nguyen to la: %d", sum);
    return 0;
}

