#include <stdio.h>

int main(){
    int n, tmp;
    printf("Nhap vao so nguyen duong n:");
    scanf("%d", &n);
    int result = 0;
    while(n > 0){
        tmp = n % 10;
        result = result * 10 + tmp;
        n = n / 10;
    }
    printf("So nguyen duong dao nguoc la:%d", result);
}