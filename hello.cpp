#include <stdio.h>

int main() {
    char ten[50];
    int chiSoCu, chiSoMoi, soLuong;
    float tienDien = 0;


    printf("Nhap ten khach hang: ");
    fgets(ten, sizeof(ten), stdin);

    printf("Nhap chi so dien cu: ");
    scanf("%d", &chiSoCu);

    printf("Nhap chi so dien moi: ");
    scanf("%d", &chiSoMoi);


    soLuong = chiSoMoi - chiSoCu;


    if (soLuong <= 100) {
        tienDien = soLuong * 1418;
    } else if (soLuong <= 150) {
        tienDien = 100 * 1418 + (soLuong - 100) * 1622;
    } else if (soLuong <= 200) {
        tienDien = 100 * 1418 + 50 * 1622 + (soLuong - 150) * 2044;
    } else if (soLuong <= 300) {
        tienDien = 100 * 1418 + 50 * 1622 + 50 * 2044 + (soLuong - 200) * 2210;
    } else if (soLuong <= 400) {
        tienDien = 100 * 1418 + 50 * 1622 + 50 * 2044 + 100 * 2210 + (soLuong - 300) * 2361;
    } else {
        tienDien = 100 * 1418 + 50 * 1622 + 50 * 2044 + 100 * 2210 + 100 * 2361 + (soLuong - 400) * 2420;
    }

    printf("\n--- Thong tin khach hang ---\n");
    printf("Ten khach hang : %s", ten);
    printf("So dien tieu thu: %d kWh\n", soLuong);
    printf("Tien dien       : %.0f VND\n", tienDien);

    return 0;
}

