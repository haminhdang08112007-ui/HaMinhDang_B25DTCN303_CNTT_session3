#include <stdio.h>

int main() {
    float toan, van, anh;       // Ba bi?n lýu ði?m các môn
    float tong, trung_binh;     // Bi?n lýu t?ng và trung b?nh

    // Nh?p ði?m các môn
    printf("Nhap diem Toan: ");
    scanf("%f", &toan);

    printf("Nhap diem Van: ");
    scanf("%f", &van);

    printf("Nhap diem Anh: ");
    scanf("%f", &anh);

    // Tính t?ng và trung b?nh
    tong = toan + van + anh;
    trung_binh = tong / 3;

    // In k?t qu? v?i 2 ch? s? th?p phân
    printf("Tong diem = %.2f\n", tong);
    printf("Diem trung binh = %.2f\n", trung_binh);

    return 0;
}

