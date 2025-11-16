#include <stdio.h>

void capNhatPhanTu(int *arr, int pos, int newValue) {
    *(arr + pos) = newValue;   // dùng con trỏ để cập nhật
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));  // in bằng con trỏ
    }
    printf("\n");
}

int main() {
    int arr[] = {2, 4, 6, 8, 10};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(arr, n);

    capNhatPhanTu(arr, 2, 99);  // cập nhật arr[2] = 99 bằng con trỏ

    printf("Mang sau khi cap nhat: ");
    inMang(arr, n);

    return 0;
}
