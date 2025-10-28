#include <stdio.h>


int main() {
    float a, b; 
    char op;    
    printf("Nhap vao hai so thuc a va b: ");
    scanf("%f %f", &a, &b);
    printf("Nhap vao toan tu (+, -, *, /): ");
    scanf(" %c", &op); 
    switch (op) {
        case '+':
            printf("Ket qua: %.2f + %.2f = %.2f\n", a, b, a + b);
            break;
        case '-':
            printf("Ket qua: %.2f - %.2f = %.2f\n", a, b, a - b);
            break;
        case '*':
            printf("Ket qua: %.2f * %.2f = %.2f\n", a, b, a * b);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                printf("Ket qua: %.2f / %.2f = %.2f\n", a, b, a / b);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }
    return 0;
}
