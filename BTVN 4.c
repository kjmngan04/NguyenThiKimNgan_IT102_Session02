#include <stdio.h>

int main(void) {
    int chieuDai,chieuRong;
    int square;
    int peremeter;
    printf("Nhap vao chieu dai hinh chu nhat:");
    scanf("%d",&chieuDai);
    printf("Nhap vao chieu rong hinh chu nhat:");
    scanf("%d",&chieuRong);
    square = chieuDai*chieuRong;
    peremeter = (chieuDai + chieuRong)*2;
    printf("Dien tich hinh chu nhat la: %d\n", square );
    printf("Chu vi hinh chu nhat la: %d", peremeter);
    return 0;
}