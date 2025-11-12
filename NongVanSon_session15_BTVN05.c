#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
void timPhanTuXuatHienNhieuNhat(int arr[], int size, int* pPhanTu, int* pSoLan) {
    if (size <= 0) {
        *pPhanTu = 0; 
        *pSoLan = 0;
        return; 
    }
    *pSoLan = 0;
    *pPhanTu = arr[0]; 
    for (int i = 0; i < size; i++) {
        int currentCount = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                currentCount++;
            }
        }
        if (currentCount > *pSoLan) {
            *pSoLan = currentCount; 
            *pPhanTu = arr[i];      
        }
    }
}
int main() {
    int mangCuaToi[] = {2, 5, 3, 5, 8, 2, 5, 9, 5, 1};
    int kichThuoc = sizeof(mangCuaToi) / sizeof(mangCuaToi[0]); 
    int phanTuNhieuNhat;
    int soLanXuatHien;

    timPhanTuXuatHienNhieuNhat(mangCuaToi, kichThuoc, &phanTuNhieuNhat, &soLanXuatHien);
    printf("Phan tu xuat hien nhieu nhat la: %d\n", phanTuNhieuNhat);
    printf("So lan xuat hien la: %d\n", soLanXuatHien);

    return 0;
}

