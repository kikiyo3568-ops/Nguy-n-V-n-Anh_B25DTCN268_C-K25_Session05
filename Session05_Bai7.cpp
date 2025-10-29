#include <stdio.h>

int main() {
    char c; 

    
    printf("Nhap mot ky tu: ");
    scanf("%c", &c);

    // Kiem tra ky tu va xu ly
    if (c >= 'a' && c <= 'z') {
        // Neu la chu thuong -> chu hoa
        printf("Chu hoa tuong ung: %c\n", c - 32); 
    } else if (c >= 'A' && c <= 'Z') {
        // Neu la chu hoa -> chu thuong
        printf("Chu thuong tuong ung: %c\n", c + 32); 
    } else {
        //kiem tra
        printf("Khong phai chu cai.\n");
    }

    return 0; 
}
