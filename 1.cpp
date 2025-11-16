#include <stdio.h>

int main() {
    int a = 10;      
    int *p;          
    p = &a;          

    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a (dung &a): %p\n", (void*)&a);

    // Cách 2: In giá trị và địa chỉ bằng con trỏ
    printf("Gia tri cua a (dung con tro *p): %d\n", *p);
    printf("Dia chi cua a (dung p): %p\n", (void*)p);

    return 0;
}
