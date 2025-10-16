#include <stdio.h>

// Viết chương trình C, trong đó:
// Khai báo và khởi tạo giá trị cho một biến number = 12345.
// Sử dụng các toán tử chia lấy dư (%) và chia nguyên (/) để tách từng chữ số.
// Tính tổng các chữ số và lưu vào một biến thích hợp.
int number = 12345;
int chuSo;
int Tong = 0;

int main() {

    while (number != 0) {
        chuSo = number % 10;
        Tong = Tong + chuSo;
        number = number / 10;

    }
    printf("Tong la: %d\n", Tong);
    return 0;
}