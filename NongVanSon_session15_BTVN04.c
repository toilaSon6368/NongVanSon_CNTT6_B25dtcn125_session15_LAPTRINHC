#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
int tinhTongMang(int arr[], int size) {
    int tong = 0; 
    for (int i = 0; i < size; i++) {
        tong = tong + arr[i];
    }
    return tong;
}
int main() {
    int arr[] = {10, 20, 5, 15, 50};
    int kichThuoc = sizeof(arr) / sizeof(arr[0]); 
    int ketQua = tinhTongMang(arr, kichThuoc);
    printf("Tong cua cac phan tu trong mang la: %d\n", ketQua);

    return 0;
}

