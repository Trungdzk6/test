#include <stdio.h>

int main() {
    int soKWh; 
    int loaiHo;  
    double tienBacThang = 0; 
    double phuPhi = 0;      
    double tongTienDien = 0; 
    double phanTramPhuPhi = 0;
    printf("Nhap so dien tieu thu trong thang (kWh): ");
    scanf("%d", &soKWh);
    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);
    if (soKWh < 0) {
        printf("Loi: So kWh tieu thu khong the la so am.\n");
        return 1; 
    }
    if (soKWh <= 50) {
        tienBacThang = soKWh * 1500;
    } else if (soKWh <= 100) {
        tienBacThang = (50 * 1500) + (soKWh - 50) * 2000;
    } else if (soKWh <= 200) {
        tienBacThang = (50 * 1500) + (50 * 2000) + (soKWh - 100) * 2500;
    } else {
        tienBacThang = (50 * 1500) + (50 * 2000) + (100 * 2500) + (soKWh - 200) * 3000;
    }
    switch (loaiHo) {
        case 1: 
            phanTramPhuPhi = 0.05; 
            break;
        case 2: 
            phanTramPhuPhi = 0.10;
            break;
        case 3: 
            phanTramPhuPhi = 0.08; 
            break;
        default:
            printf("Loi: Loai ho tieu dung '%d' khong hop le.\n", loaiHo);
            return 1; 
    }
    phuPhi = tienBacThang * phanTramPhuPhi;
    tongTienDien = tienBacThang + phuPhi;
    printf("\n--- HOA DON TIEN DIEN ---\n");
    printf("So kWh tieu thu         : %d kWh\n", soKWh);
    printf("Tien dien (theo bac thang): %.0f VND\n", tienBacThang);
    printf("Phu phi (%.0f%%)            : %.0f VND\n", phanTramPhuPhi * 100, phuPhi);
    printf("----------------------------------\n");
    printf("TONG TIEN PHAI TRA      : %.0f VND\n", tongTienDien);

    return 0; 
}
