#include <stdio.h>
#include <math.h>
int main(void) {
    int a,b;
    float sum;
    float c;
    printf("Nhap vao so nguyen a:");
    scanf("%d",&a);
    printf("Nhap vao so nguyen b:");
    scanf("%d",&b);
    printf("Nhap vao so thuc c:");
    scanf("%f",&c);
    sum = a+b+c;
    printf("Tong nguyen cua 3 so la:%d\n", (int)sum);
    printf("Tong thuc cua 3 so la: %f", sum);

    return 0;
}