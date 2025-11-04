#include <stdio.h>

int main() {
    int n, search_value, i;
    int count = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Kich thuoc mang khong hop le.\n");
        return 1;
    }

    int arr[n];

    printf("Nhap %d so nguyen:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &search_value);

    for (i = 0; i < n; i++) {
        if (arr[i] == search_value) {
            count++;
        }
    }

    if (count > 0) {
        printf("So lan xuat hien cua %d la: %d\n", search_value, count);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
