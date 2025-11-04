#include <stdio.h>

int main() {
    int n, search_value;
    int left, right, mid;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Kich thuoc mang khong hop le.\n");
        return 1;
    }

    int arr[n];

    printf("Nhap %d so nguyen (mang da duoc sap xep):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &search_value);

    left = 0;
    right = n - 1;
    int found_index = -1;

    while (left <= right) {
        mid = left + (right - left) / 2;

        if (arr[mid] == search_value) {
            found_index = mid;
            break;
        } else if (arr[mid] < search_value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found_index != -1) {
        printf("Tim thay tai chi so: %d\n", found_index);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
