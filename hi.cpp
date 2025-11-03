#include <stdio.h>

int main() {
    char ten[50], maCL[20];
    float trongLuong, donGia;
    int soLuong;

    printf("Ten mat hang: ");
    fgets(ten, sizeof(ten), stdin);

    printf("Trong luong (kg): ");
    scanf("%f", &trongLuong);

    printf("Don gia (VND/kg): ");
    scanf("%f", &donGia);

    printf("So luong: ");
    scanf("%d", &soLuong);

    getchar();

    printf("Ma chat luong: ");
    fgets(maCL, sizeof(maCL), stdin);

    printf("\n--- Thong tin mat hang ---\n");
    printf("Ten: %s", ten);
    printf("Trong luong: %.2f kg\n", trongLuong);
    printf("Don gia: %.2f VND\n", donGia);
    printf("So luong: %d\n", soLuong);
    printf("Ma chat luong: %s", maCL);

    return 0;
}

