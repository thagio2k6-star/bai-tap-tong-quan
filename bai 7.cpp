
#include <stdio.h>

int main() {
    float tienGui, tienNhan, laiSuat;
    int thang = 0;
    printf("Nhap so tien gui ban dau: ");
    scanf("%f", &tienGui);
    printf("Nhap so tien mong muon nhan: ");
    scanf("%f", &tienNhan);
    printf("Nhap lai suat moi thang (%%): ");
    scanf("%f", &laiSuat);

    while (tienGui < tienNhan) {
        thang++;
        tienGui = tienGui + tienGui * laiSuat / 100;
    }


    printf("So thang it nhat phai gui la: %d\n", thang);

    return 0;
}
