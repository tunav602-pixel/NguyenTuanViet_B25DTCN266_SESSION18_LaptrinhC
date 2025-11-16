#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    // Xóa ký tự xuống dòng nếu có
    inputString[strcspn(inputString, "\n")] = '\0';

    int len = strlen(inputString);
    char *pInput = inputString;       // con trỏ trỏ chuỗi gốc
    char *pReverse = reverseString;   // con trỏ trỏ chuỗi đảo

    // Đảo chuỗi bằng con trỏ
    for (int i = 0; i < len; i++) {
        *(pReverse + i) = *(pInput + (len - 1 - i));
    }

    *(pReverse + len) = '\0'; // kết thúc chuỗi

    printf("Chuoi goc: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}
