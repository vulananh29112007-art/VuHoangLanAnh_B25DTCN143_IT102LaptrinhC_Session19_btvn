#include <stdio.h>

void countEvenOdd(int *arr, int n, int *even, int *odd) {
    *even = 0;
    *odd = 0;
    int * ptr = arr; 
    for (int i = 0; i < n; i++) {
        if (*ptr % 2 == 0) (*even)++;
        else (*odd)++;
    }
}

int main() {
    int n, arr[100];
    int even, odd;

    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }

    countEvenOdd(arr, n, &even, &odd);

    printf("Chan: %d\n", even);
    printf("Le: %d\n", odd);

    return 0;
}
