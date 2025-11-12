#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
int tinhHieuChenhLech(int a, int b) {
    if (a > b) {
        return a - b;
    } else {
        return b - a;
    }
}
int tinhTich(int a, int b){
    return a * b;
}
int main() {
    int a = 10;
    int b = 25;
    int hieu = tinhHieuChenhLech(a, b);
    printf("Su chenh lech giua %d va %d la: %d\n", a, b, hieu);
    int tich = tinhTich(a, b);
    printf("Tich cua %d va %d la: %d\n", a, b, tich);
    return 0;
}




