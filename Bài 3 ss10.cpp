#include <stdio.h>

int main() {
    int n, search_value, i;
    int found_index = -1;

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
            found_index = i;
            break;
        }
    }

    if (found_index != -1) {
        printf("Tim thay tai chi so: %d\n", found_index);
    } else {
        printf("Khong tim thay\n");
    }

    return 0;
}
