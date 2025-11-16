#include <stdio.h>

int timKiem(int *arr, int n, int value) {
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == value) {   // dùng con trỏ để truy cập phần tử
            return i;               // trả về vị trí tìm thấy
        }
    }
    return -1;  // không tìm thấy
}

int main() {
    int arr[] = {3, 7, 10, 15, 20};
    int n = 5;
    int x = 10;

    int vt = timKiem(arr, n, x);

    if (vt != -1)
        printf("Tim thay %d tai vi tri %d\n", x, vt);
    else
        printf("Khong tim thay %d trong mang!\n", x);

    return 0;
}
