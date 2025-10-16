#include <stdio.h>

int main() {
    int ChieuDai = 8;   // Bien so nguyen bieu dien chieu dai hinh chu nhat
    int ChieuRong = 5;  // Bien so nguyen bieu dien chieu rong hinh chu nhat

    int ChuVi = 2 * (ChieuDai + ChieuRong); // Tinh chu vi hinh chu nhat
    int DienTich = (ChieuDai * ChieuRong);    // Tinh dien tich hinh chu nhat

    printf("Chieu dai = %d\n", ChieuDai);
    printf("Chieu rong = %d\n", ChieuRong);
    printf("Chu vi hinh chu nhat = %d\n", ChuVi);
    printf("Dien tich hinh chu nhat = %d\n", DienTich);

    return 0;
}

