#include <stdio.h>

int main() {
    int m3;
    int tong_tien = 0;

    printf("Nhap so m3 nuoc da dung: ");
    scanf("%d", &m3);
    
    //tinh tien theo m3 nuoc
    if (m3 <= 10) {
        tong_tien = m3 * 6000;
    } else if (m3 <= 20) {
        tong_tien = 10 * 6000 + (m3 - 10) * 7000;
    } else {
        tong_tien = 10 * 6000 + 10 * 7000 + (m3 - 20) * 8500;
    }

    printf("Tong tien phai tra: %d VND\n", tong_tien);

    return 0;
}
