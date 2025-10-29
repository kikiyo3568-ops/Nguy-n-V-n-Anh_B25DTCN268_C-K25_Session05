#include <stdio.h>

int main() {
    float thuNhap, thuePhaiDong;
    float thueSuat;

    
    printf("Nhap muc thu nhap 1 thang (trieu dong): ");
    scanf("%f", &thuNhap);

    // Xac dinh thue suat
    if (thuNhap <= 5) {
        thueSuat = 5;
    } else if (thuNhap <= 10) {
        thueSuat = 10;
    } else {
        thueSuat = 15;
    }

    // Tinh thue phai dong
    thuePhaiDong = thuNhap * (thueSuat / 100);

    // Hien thi ket qua
    printf("Thue thu nhap phai dong: %.2f trieu dong\n", thuePhaiDong);

    return 0;
}

