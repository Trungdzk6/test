#include <stdio.h>

int main() {
    int tuoi; 
    float tienPhaiTra; 
    const int GIA_VE_GOC = 20000; // gia ve : 20K 
    printf("Nhap vao tuoi cua hanh khach: ");
    scanf("%d", &tuoi);
    if (tuoi < 0 || tuoi > 130) {
        printf("Loi: Do tuoi nhap vao khong hop le!\n");
    } else {
        if (tuoi < 6) {
            tienPhaiTra = GIA_VE_GOC * 0.0;
        } else if (tuoi <= 18) {
            tienPhaiTra = GIA_VE_GOC * 0.5;
        } else if (tuoi <= 60) {
            tienPhaiTra = GIA_VE_GOC * 1.0;
        } else {
            tienPhaiTra = GIA_VE_GOC * 0.7;
        }
        printf("Gia ve goc: %d VND\n", GIA_VE_GOC);
        printf("So tien ve xe buyt phai tra la: %.0f VND\n", tienPhaiTra);
    }
    return 0;
}
