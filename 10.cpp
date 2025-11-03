#include <stdio.h>
#include <math.h>

int main() {
    float tienNhan, laiSuat, tienGui;
    int thang;

    printf("Nhap so tien can co: ");
    scanf("%f", &tienNhan);
    printf("Nhap so thang gui: ");
    scanf("%d", &thang);
    printf("Nhap lai suat 1 thang (%%): ");
    scanf("%f", &laiSuat);

    tienGui = tienNhan / pow(1 + laiSuat / 100, thang);

    printf("So tien ban dau can gui la: %.2f\n", tienGui);
    return 0;
}

