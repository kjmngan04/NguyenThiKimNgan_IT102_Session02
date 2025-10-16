#include <stdio.h>
#include <tgmath.h>
// Khai báo và khởi tạo giá trị cho 3 biến số nguyên lần lượt là a, b và c.
// Tính kết quả của biểu thức:
// A = a³ + b² + 2c + √(a + b - c)
// Lưu kết quả vào một biến thích hợp.
int a,b,c;
int A;
int main(void) {
    printf("Nhap vao so nguyen a:");
    scanf("%d",&a);
    printf("Nhap vao so nguyen b:");
    scanf("%d",&b);
    printf("Nhap vao so nguyen c:");
    scanf("%d",&c);
    A = pow(a,3) + pow(b,2) + 2*c + sqrt(a+b-c);
    printf("Ket qua cua phep tinh la: %d\n",A);
    return 0;
}