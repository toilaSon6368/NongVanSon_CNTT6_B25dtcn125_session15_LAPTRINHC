#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
int tinhTongChuSo(int n) {
    int tong = 0;
    int chuSo = 0;
    n = abs(n);// ham gia tri tuyet doi 
    while (n > 0) {
        chuSo = n % 10;
        tong += chuSo; 
        n = n / 10; 
    }
    return tong;
}
int main() {
    int so1 = 12345;
    int so2 = 987;
    int so3 = -555;
    int so4 = 0;

    printf("Tong cac chu so cua %d la: %d\n", so1, tinhTongChuSo(so1)); // 1+2+3+4+5 = 15
    printf("Tong cac chu so cua %d la: %d\n", so2, tinhTongChuSo(so2)); // 9+8+7 = 24
    printf("Tong cac chu so cua %d la: %d\n", so3, tinhTongChuSo(so3)); // 5+5+5 = 15
    printf("Tong cac chu so cua %d la: %d\n", so4, tinhTongChuSo(so4)); // 0

    return 0;
}


