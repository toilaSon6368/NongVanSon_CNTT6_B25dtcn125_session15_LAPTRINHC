#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
int binarySearch(int arr[], int size, int target) {
    int left = 0;
    int right = size - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) {
            return mid; 
        }
        if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1; 
        }
    }
    return -1;
}
int main() {
    int mangSapXep[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(mangSapXep) / sizeof(mangSapXep[0]);
    int soCanTim1 = 23;
    int soCanTim2 = 50;
    int ketQua1 = binarySearch(mangSapXep, n, soCanTim1);
    
    if (ketQua1 != -1) {
        printf("Tim thay %d tai chi so (index): %d\n", soCanTim1, ketQua1);
    } else {
        printf("Khong tim thay %d\n", soCanTim1);
    }

    int ketQua2 = binarySearch(mangSapXep, n, soCanTim2);

    if (ketQua2 != -1) {
        printf("Tim thay %d tai chi so (index): %d\n", soCanTim2, ketQua2);
    } else {
        printf("Khong tim thay %d\n", soCanTim2);
    }
    return 0;
}


