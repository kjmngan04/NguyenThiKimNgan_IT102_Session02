#include <stdio.h>
#include <tgmath.h>
#include <stdlib.h>
int a,b,c;
float S;
int main(void) {
    printf("Nhap vao so nguyen a:");
    scanf("%d",&a);
    printf("Nhap vao so nguyen b:");
    scanf("%d",&b);
    printf("Nhap vao so nguyen c:");
    scanf("%d",&c);
    S = (sqrt(pow(a,2)+pow(b,2))/(c+1))+((a*b)/c)-(sqrt(abs(a-b)+pow(c,2)));
    printf("Ket qua cua phep tinh la: %.2f\n",S);
    return 0;
}