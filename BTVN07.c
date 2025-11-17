#include <stdio.h>

void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }
}

void hienThi(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int tong(int *arr, int n) {
    int s = 0;
    for (int i = 0; i < n; i++) s += *(arr + i);
    return s;
}

int lonNhat(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++)
        if (*(arr + i) > max) max = *(arr + i);
    return max;
}

int main() {
    int arr[100];
    int n = 0;
    int choice;

    while (1) {
        printf("\n1. Nhap mang\n");
        printf("2. Hien thi\n");
        printf("3. Do dai mang\n");
        printf("4. Tong cac phan tu\n");
        printf("5. Phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                nhapMang(arr, n);
                break;

            case 2:
                hienThi(arr, n);
                break;

            case 3:
                printf("Do dai: %d\n", n);
                break;

            case 4:
                printf("Tong: %d\n", tong(arr, n));
                break;

            case 5:
                printf("Lon nhat: %d\n", lonNhat(arr, n));
                break;

            case 6:
                return 0;

            default:
                printf("Khong hop le\n");
        }
    }
}
