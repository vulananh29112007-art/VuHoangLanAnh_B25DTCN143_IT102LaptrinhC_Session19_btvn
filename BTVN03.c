#include <stdio.h>

float average(int *arr, int n) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }

    return (float)sum / n;
}

int main() {
    int n, arr[100];

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }

    float tb = average(arr, n);
    printf("Gia tri trung binh = %.2f", tb);

    return 0;
}
