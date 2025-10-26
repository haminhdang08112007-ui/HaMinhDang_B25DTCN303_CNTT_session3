#include <stdio.h>

int main() {
    char name[50]; // Khai báo m?ng k? t? ð? lýu tên (t?i ða 49 k? t? + 1 k? t? k?t thúc chu?i '\0')

    printf("Nhap ten cua ban: ");
    fgets(name, sizeof(name), stdin); 
    // fgets ð?c c? chu?i (bao g?m kho?ng tr?ng), an toàn hõn gets()
    // N?u ngý?i dùng nh?n Enter, fgets c?ng lýu k? t? '\n' (xu?ng d?ng)

    // Xóa k? t? '\n' n?u có trong chu?i
    int i = 0;
    while (name[i] != '\0') {
        if (name[i] == '\n') {
            name[i] = '\0';
            break;
        }
        i++;
    }

    printf("Xin chao %s!\n", name);

    return 0;
}
