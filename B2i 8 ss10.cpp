#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int binarySearch(int arr[], int left, int right, int search_value) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == search_value) {
            return mid;
        }
        if (arr[mid] < search_value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

int main() {
    int n, search_value, result;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Kich thuoc mang khong hop le.\n");
        return 1;
    }

    int arr[n];

    printf("Nhap cac phan tu cua mang: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &search_value);

    bubbleSort(arr, n);

    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    result = binarySearch(arr, 0, n - 1, search_value);

    if (result != -1) {
        printf("Chi so cua phan tu can tim: %d\n", result);
    } else {
        printf("Khong tim thay phan tu trong mang.\n");
    }

    return 0;
}
