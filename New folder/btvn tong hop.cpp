#include <stdio.h>
#include <math.h> // Thý vi?n dùng hàm sqrt()

int main() {
    double a, b, S; // Dùng double ð? có ð? chính xác cao

    // Nh?p hai s? nguyên dýõng
    printf("Nhap a = ");
    scanf("%lf", &a);

    printf("Nhap b = ");
    scanf("%lf", &b);

    // Ki?m tra ði?u ki?n a, b > 0
    if (a <= 0 || b <= 0) {
        printf("a va b phai lon hon 0!\n");
        return 1; // K?t thúc chýõng tr?nh s?m
    }

    // Tính giá tr? bi?u th?c
    S = (sqrt(a) + sqrt(b)) / (a + b);

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("S = %.2lf\n", S);

    return 0;
}

