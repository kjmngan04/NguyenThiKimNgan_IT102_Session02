// Viết chương trình C, trong đó:
// Khai báo và khởi tạo giá trị cho các biến a, b, c, d (kiểu số nguyên).
// Tính giá trị của biểu thức:
// A = a * b − 2c + 3(a−d)
// Lưu kết quả vào biến thích hợp.
#include <stdio.h>
#include <math.h>
int a,b,c,d;
int main(void) {
    printf("Nhap vao so nguyen a:");
    scanf("%d",&a);
    printf("Nhap vao so nguyen b:");
    scanf("%d",&b);
    printf("Nhap vao so nguyen c:");
    scanf("%d",&c);
    printf("Nhap vao so nguyen d:");
    scanf("%d",&d);
    int A = a * b - 2*c + 3 * (a - d);
    printf("Ket qua la:%d\n",A);
    return 0;
}