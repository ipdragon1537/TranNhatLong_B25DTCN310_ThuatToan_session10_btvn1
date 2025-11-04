#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    int i;
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int min_val = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min_val);
    int j, temp, min_idx;
    for (i = 0; i < n - 1; i++) {
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }

    printf("Mang da duoc sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    int search_val;
    printf("Nhap so nguyen can tim: ");
    scanf("%d", &search_val);

    int left = 0;
    int right = n - 1;
    int found_index = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == search_val) {
            found_index = mid;
            break;
        } else if (arr[mid] < search_val) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found_index != -1) {
        printf("Tim thay so %d tai chi so %d trong mang da sap xep.\n", search_val, found_index);
    } else {
        printf("Khong tim thay so %d trong mang.\n", search_val);
    }

    return 0;
}
