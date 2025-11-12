#include <stdio.h>
#include <conio.h>//thu vien chua getch(),....
#define PI 3.14// gan pi = 3.14
#include <math.h>//thu vien tinh toan pow(), abs(), log()..
#include <time.h>//thu vien ho tro sinh ra so random " srand(time(0)) VIDU: n = 1 + rand()%(3+1-1); CTHUC: n = min + rand()%(max+1-min)
#include <stdbool.h>
#include <stdlib.h> // arr = srand()%100
int removeDuplicates(int arr[], int n) {
    if (n == 0 || n == 1) {
        return n;
    }
    int new_size = 0;
    for (int i = 0; i < n; i++) {
        bool found = false;
        for (int j = 0; j < new_size; j++) {
            if (arr[i] == arr[j]) {
                found = true;
                break; 
            }
        }
        if (!found) {
            arr[new_size] = arr[i];
            new_size++; 
        }
    }
    return new_size;
}
int main() {
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    int new_size = removeDuplicates(arr, n);
    printf("Mang sau khi loai bo trung lap: ");
    for (int i = 0; i < new_size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Kich thuoc mang moi: %d\n", new_size);
    return 0;
}

