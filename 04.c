#include <stdio.h>

int main() {
    float thuNhap, thueSuat, thuePhaiDong;
    printf("Nhap muc thu nhap 1 thang (don vi: trieu dong): ");
    scanf("%f", &thuNhap); 
    if (thuNhap <= 0) {
        printf("Muc thu nhap phai la mot so duong.\n");
    } else {
        if (thuNhap <= 5) {
            thueSuat = 5;
        } else if (thuNhap <= 10) {
            thueSuat = 10;
        } else {
            thueSuat = 15;
        }
        thuePhaiDong = thuNhap * (thueSuat / 100.0);
        printf("Voi muc thu nhap %.2f trieu dong, thue suat la: %.0f%%\n", thuNhap, thueSuat);
        printf("So tien thue thu nhap phai dong la: %.2f trieu dong\n", thuePhaiDong);
    }
    
    return 0;
}
