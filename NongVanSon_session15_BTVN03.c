#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
int daoNguocSo(int n) {
    int soDaoNguoc = 0;
    int chuSo = 0;
    while (n != 0) {
        chuSo = n % 10;
        soDaoNguoc = (soDaoNguoc * 10) + chuSo;
        n = n / 10;
    }
    return soDaoNguoc;
}
int main() {
    int so1 = 12345;
    int so2 = -987;
    int so3 = 520; 

    printf("So %d dao nguoc la: %d\n", so1, daoNguocSo(so1)); 
    printf("So %d dao nguoc la: %d\n", so2, daoNguocSo(so2)); 
    printf("So %d dao nguoc la: %d\n", so3, daoNguocSo(so3)); 
    return 0;
}
