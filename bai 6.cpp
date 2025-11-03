#include <stdio.h>

int main() {
    float tienGui, laiSuat;
    int thang;

    printf("Nhap so tien gui: ");
    scanf("%f", &tienGui);

    printf("Nhap so thang gui: ");
    scanf("%d", &thang);

    printf("Nhap lai suat 1 thang (%%): ");
    scanf("%f", &laiSuat);

    for (int i = 1; i <= thang; i++) {
        tienGui = tienGui + tienGui * laiSuat / 100;
    }

    printf("So tien nhan duoc sau %d thang: %.2f\n", thang, tienGui);
    return 0;
}

