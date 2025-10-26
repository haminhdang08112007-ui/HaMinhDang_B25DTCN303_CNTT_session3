#include <stdio.h>
#include <math.h> // Dùng sqrt()

int main() {
    double a, b, S;

    // Nh?p 2 s? nguyên dýõng
    printf("Nhap a = ");
    scanf("%lf", &a);

    printf("Nhap b = ");
    scanf("%lf", &b);

    // Ki?m tra ði?u ki?n
    if (a <= 0 || b <= 0) {
        printf("a va b phai la so duong!\n");
        return 1;
    }

    // Tính giá tr? bi?u th?c
    S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("S = %.2lf\n", S);

    return 0;
}

