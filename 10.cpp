#include <stdio.h>

void xoaPhanTu(int *arr, int *n, int pos) {
    // Dịch các phần tử bên phải sang trái
    for (int i = pos; i < (*n) - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }

    // Giảm kích thước mảng
    (*n)--;
}

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main() {
    int arr[] = {5, 10, 15, 20, 25};
    int n = 5;

    printf("Mang ban dau: ");
    inMang(arr, n);

    int pos = 2;  // vị trí muốn xóa (arr[2] = 15)
    xoaPhanTu(arr, &n, pos);

    printf("Mang sau khi xoa: ");
    inMang(arr, n);

    return 0;
}
