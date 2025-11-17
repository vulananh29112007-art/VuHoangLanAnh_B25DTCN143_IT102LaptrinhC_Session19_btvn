#include <stdio.h>

void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        scanf("%d", arr + i);
    }
}

void hienThiChan(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

int isPrime(int x) {
    if (x < 2) return 0;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return 0;
    }
    return 1;
}

void hienThiNguyenTo(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

void daoNguoc(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - 1 - i);
        *(arr + n - 1 - i) = temp;
    }
}

void sapXepTang(int *arr, int n) {
    for (int i = 0; i < n -1; i++) {
        for (int j = i +1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void sapXepGiam(int *arr, int n) {
    for (int i = 0; i < n -1; i++) {
        for (int j = i +1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void timPhanTu(int *arr, int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay %d\n", x);
}

int main() {
    int arr[100], n = 0;
    int choice;

    while (1) {
        printf("\nMENU\n");
        printf("1. Nhap mang\n");
        printf("2. In cac phan tu chan\n");
        printf("3. In cac phan tu nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim phan tu\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Nhap so phan tu: ");
                scanf("%d", &n);
                printf("Nhap cac phan tu:\n");
                nhapMang(arr, n);
                break;
            case 2:
                hienThiChan(arr, n);
                break;
            case 3:
                hienThiNguyenTo(arr, n);
                break;
            case 4:
                daoNguoc(arr, n);
                printf("Mang da dao nguoc.\n");
                break;
            case 5: {
                int sub;
                printf("1. Tang dan\n2. Giam dan\nLua chon: ");
                scanf("%d", &sub);
                if (sub == 1) sapXepTang(arr, n);
                else if (sub == 2) sapXepGiam(arr, n);
                else printf("Lua chon khong hop le\n");
                break;
            }
            case 6: {
                int x;
                printf("Nhap gia tri can tim: ");
                scanf("%d", &x);
                timPhanTu(arr, n, x);
                break;
            }
            case 7:
                return 0;
            default:
                printf("Lua chon khong hop le\n");
        }
    }

    return 0;
}
