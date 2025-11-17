#include <stdio.h>

int findMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int n, arr[100];

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }

    int kq = findMax(arr, n);
    printf("Max = %d", kq);

    return 0;
}
