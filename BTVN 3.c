#include <stdio.h>
#include <math.h>
int main(void) {
    int a,b;
    printf("Nhap vao so a:");
    scanf("%d", &a);
    printf("Nhap vao so b:");
    scanf("%d", &b);
    printf("Tong cua %d va %d la %d\n",a, b, a+b);
    printf("Hieu cua %d va %d la %d\n",a, b,  a-b);
    printf("Tich cua %d va %d la %d\n",a, b,  a*b);
    printf("Thuong cua %d va %d la %f\n",a, b, (float)a/b);
    return 0;
}