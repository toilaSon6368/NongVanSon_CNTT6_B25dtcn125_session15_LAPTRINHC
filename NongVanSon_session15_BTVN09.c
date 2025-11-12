#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
int timPhanTuItNhat(int arr[], int size) {
    if (size <= 0) {
        return 0;
    }
    int minElement = arr[0];      
    int minCount = INT_MAX;       
    for (int i = 0; i < size; i++) {
        int currentCount = 0;
        for (int j = 0; j < size; j++) {
            if (arr[i] == arr[j]) {
                currentCount++;
            }
        }
        if (currentCount < minCount) {
            minCount = currentCount; 
            minElement = arr[i];     
        }
    }
    return minElement;
}
int main() {
    int mang1[] = {5, 1, 2, 5, 8, 2, 5};
    int n1 = sizeof(mang1) / sizeof(mang1[0]);
    printf("Mang 1: Phan tu xuat hien it nhat la: %d\n", timPhanTuItNhat(mang1, n1));
    int mang2[] = {9, 7, 9, 3, 9, 7, 9};
    int n2 = sizeof(mang2) / sizeof(mang2[0]);
   
    printf("Mang 2: Phan tu xuat hien it nhat la: %d\n", timPhanTuItNhat(mang2, n2));
    return 0;
}


