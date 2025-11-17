#include <stdio.h>
int countValue(int *arr, int n, int x) {
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            count++;
        }
    }

    return count;
}

int main() {
    int n, arr[100], x;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }

    printf("Nhap gia tri x: ");
    scanf("%d", &x);

    int kq = countValue(arr, n, x);
    printf("So lan xuat hien: %d", kq);

    return 0;
}
