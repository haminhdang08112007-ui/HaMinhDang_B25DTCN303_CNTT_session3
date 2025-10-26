#include <stdio.h>

int main() {
    int n;      // S? nguyên 4 ch? s?
    int a, b, c, d; // Các ch? s? hàng ngh?n, trãm, ch?c, ðõn v?
    int tong;   // T?ng các ch? s?

    // Nh?p s? nguyên 4 ch? s?
    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tách t?ng ch? s?
    a = n / 1000;        // Hàng ngh?n
    b = (n / 100) % 10;  // Hàng trãm
    c = (n / 10) % 10;   // Hàng ch?c
    d = n % 10;          // Hàng ðõn v?

    // Tính t?ng
    tong = a + b + c + d;

    // In k?t qu?
    printf("Tong cac chu so = %d\n", tong);

    return 0;
}

