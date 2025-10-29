#include <stdio.h>

int main() {
    int sodien, loaiho; 
    long tienbacthang = 0; 
    float phuphi = 0, tongtien = 0; 
    
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &sodien);

    
    printf("Nhap loai ho tieu dung (1: Ho gia dinh, 2: Ho kinh doanh, 3: Ho san xuat): ");
    scanf("%d", &loaiho);

    // Tinh tien theo bac thang luy tien
    if (sodien <= 50) {
        tienbacthang = sodien * 1500; 
    } else if (sodien <= 100) {
        tienbacthang = 50 * 1500 + (sodien - 50) * 2000; 
    } else if (sodien <= 200) {
        tienbacthang = 50 * 1500 + 50 * 2000 + (sodien - 100) * 2500; 
    } else {
        tienbacthang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (sodien - 200) * 3000; 
    }

    // Tinh phu phi theo loai ho tieu dung
    if (loaiho == 1) {
        phuphi = tienbacthang * 0.05; 
    } else if (loaiho == 2) {
        phuphi = tienbacthang * 0.10; 
    } else if (loaiho == 3) {
        phuphi = tienbacthang * 0.08; 
    } else {
        printf("Loi: Loai ho khong hop le!\n");
        phuphi = 0; // Neu nhap sai thi phu phi = 0
    }

    
    tongtien = tienbacthang + phuphi;

    
    printf("Tien dien phai tra: %.0f VND\n", tongtien);

    return 0; 
}
