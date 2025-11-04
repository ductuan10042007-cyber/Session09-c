#include <stdio.h>

int main() {
    int i, j;
    int size[] = {5, 1, 2, 2, 3, 5, 5, 4, 2, 3, 5};
    int n = (int)(sizeof(size) / sizeof(size[0]));

    printf("Mang: ");
    for (i = 0; i < n; i++) {
        printf("%d ", size[i]);
    }
    printf("\n");
    int maxValue = size[0];
    int maxCount = 1;
    for (i = 0; i < n; i++) {
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (size[j] == size[i]) count++;
        }
        if (count > maxCount) {
            maxCount = count;
            maxValue = size[i];
        }
    }
    printf("\nPhan tu xuat hien nhieu nhat: %d (so lan: %d)\n", maxValue, maxCount);
    return 0;
}
