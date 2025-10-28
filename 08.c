#include <stdio.h>
#include <math.h> 

int main() {
    int nuoctieuthu;
    float tongtien; 
    printf("Muc nuoc tieu thu la : ");
    scanf("%d", &nuoctieuthu);
    if (nuoctieuthu <= 0) {
        printf("Khong ton tai");
    }else if (nuoctieuthu <= 10) {
        tongtien = nuoctieuthu * 6000;
        printf("Tong tien nuoc tieu thu la : %.0f VND", tongtien);
    }else if (nuoctieuthu <= 20) {
        tongtien = 10*6000 + (nuoctieuthu - 10)*7000;
        printf("Tong tien nuoc tieu thu la : %.0f VND", tongtien);
    }else if (nuoctieuthu <= 30) {
        tongtien = 10*6000 + 10*7000 + (nuoctieuthu - 20)*8500;
        printf("Tong tien nuoc tieu thu la : %.0f VND", tongtien);
    }else {
        tongtien = 10*6000 + 10*7000 + 10*8500 + (nuoctieuthu - 30)*10000;
        printf("Tong tien nuoc tieu thu la : %.0f VND", tongtien);
    }
    printf("\n"); 
    
   
    return 0; 
}
