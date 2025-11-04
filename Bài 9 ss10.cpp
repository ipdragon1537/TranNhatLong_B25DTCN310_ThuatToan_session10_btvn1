#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    int prices[n];
    printf("Nhap gia cua tung san pham:\n");
    int i;
    for (i = 0; i < n; i++) {
        printf("Gia san pham %d: ", i + 1);
        scanf("%d", &prices[i]);
    }

    int id_to_find;
    printf("Nhap ma san pham (index) can tim: ");
    scanf("%d", &id_to_find);

    if (id_to_find >= 0 && id_to_find < n) {
        printf("Gia san pham co ma %d la: %d\n", id_to_find, prices[id_to_find]);
    } else {
        printf("Ma san pham khong hop le.\n");
    }

    // Bubble Sort
    int j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (prices[j] > prices[j + 1]) {
                temp = prices[j];
                prices[j] = prices[j + 1];
                prices[j + 1] = temp;
            }
        }
    }

    printf("Danh sach gia san pham sau khi sap xep tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", prices[i]);
    }
    printf("\n");

    // Binary Search
    int left = 0;
    int right = n - 1;
    int found_index = -1;
    int search_price;
    printf("Nhap gia san pham can tim bang Binary Search: ");
    scanf("%d", &search_price);

    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (prices[mid] == search_price) {
            found_index = mid;
            break;
        }
        if (prices[mid] < search_price) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found_index != -1) {
        printf("Gia san pham %d duoc tim thay tai vi tri (index) %d trong danh sach da sap xep.\n", search_price, found_index);
    } else {
        printf("Khong tim thay gia san pham %d trong danh sach.\n", search_price);
    }

    return 0;
}
