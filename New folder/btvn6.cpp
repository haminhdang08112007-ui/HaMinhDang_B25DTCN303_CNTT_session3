#include <stdio.h>

int main() {
    float day, cao, dientich; // Khai báo các bi?n: ðáy, cao, di?n tích

    // Nh?p ð? dài c?nh ðáy
    printf("Nhap do dai canh day: ");
    scanf("%f", &day);

    // Nh?p chi?u cao
    printf("Nhap chieu cao: ");
    scanf("%f", &cao);

    // Tính di?n tích tam giác
    dientich = 0.5 * day * cao;

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("Dien tich tam giac = %.2f\n", dientich);

    return 0;
}

