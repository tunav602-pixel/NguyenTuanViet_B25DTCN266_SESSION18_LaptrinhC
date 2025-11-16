#include <stdio.h>

void inMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));  // dùng con trỏ để truy xuất phần tử
    }
    printf("\n");
}

int main() {
    int arr[] = {5, 10, 15, 20, 25};
    int n = 5;

    inMang(arr, n);

    return 0;
}
