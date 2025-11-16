#include <stdio.h>

void tinhTong(int *x, int *y, int *kq) {
    *kq = *x + *y;
}

int main() {
    int a = 5;
    int b = 10;
    int result;

    tinhTong(&a, &b, &result);

    printf("Ket qua: %d\n", result);

    return 0;
}
