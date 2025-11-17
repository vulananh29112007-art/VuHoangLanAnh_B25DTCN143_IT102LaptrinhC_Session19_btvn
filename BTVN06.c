#include <stdio.h>

void copyArray(int *src, int *dest, int n) {
    for (int i = 0; i < n; i++) {
        *(dest + i) = *(src + i);
    }
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int n, A[100], B[100];

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    printf("Nhap mang A:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", A + i);
    }

    copyArray(A, B, n);

    printf("Mang B sau khi sao chep:\n");
    inMang(B, n);

    return 0;
}
