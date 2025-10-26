#include <stdio.h>
#include <math.h> // Thý vi?n ch?a h?ng s? M_PI và các hàm toán h?c

int main() {
    double r, chu_vi, dien_tich;

    // Nh?p bán kính
    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r); // %lf dùng cho ki?u double

    // Tính chu vi và di?n tích
    chu_vi = 2 * M_PI * r;
    dien_tich = M_PI * r * r;

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("Chu vi = %.2lf\n", chu_vi);
    printf("Dien tich = %.2lf\n", dien_tich);

    return 0;
}

