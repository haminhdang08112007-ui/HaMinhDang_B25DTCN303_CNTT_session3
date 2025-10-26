#include <stdio.h>

int main() {
    float celsius, fahrenheit; // Khai báo bi?n ki?u s? th?c

    // Nh?p nhi?t ð? Celsius
    printf("Nhap nhiet do (do C): ");
    scanf("%f", &celsius);

    // Tính toán chuy?n ð?i
    fahrenheit = celsius * 9 / 5 + 32;

    // Xu?t k?t qu?
    printf("Nhiet do tuong ung theo do Fahrenheit la: %.2f\n", fahrenheit);

    return 0;
}

