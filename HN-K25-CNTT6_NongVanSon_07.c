#include <stdio.h>
#include <stdlib.h>
#define MAX 100
int main() {
    int arr[MAX];
    int isSorted = 0;
    int n = 0;  
    int choice;
    int sorted = 0;
    char confirm = 'Y';
    do{
    	printf("\n======= MENU =======\n");
        printf("1. Nhap vao n phan tu cua mang\n");//ok
        printf("2. In ra cac gia tri cua mang\n");//ok
        printf("3. Tinh tong so\n");//ok
        printf("4. In ra gia tri nho nhat cua cac phan tu trong mang \n");//OK
        printf("5. Them phan tu vao cuoi mang\n");//ok
        printf("6. Xoa phan tu theo mot vi tri cu the\n");//ok
        printf("7. Sap xep mang theo thu tu giam dan (Insertion sort) \n");//ok
        printf("8. Kiem tra su ton tai cua phan tu trong mang( tim kiem vi tri do nguoi dung nhap vao!!)\n");//ok
        printf("9. In ra ca phan tu 1 lan trong mang \n");//ok
        printf("10. Cap nhat tat ca cac so am trong mang thanh so doi cua no chuyen thanh duong\n");
        printf("11. Thoat\n");
        printf("===================\n");
        printf("Nhap lua chon:");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                printf("Nhap so phan tu n (0 < n <= 100): ");
                scanf("%d", &n);
                if (n <= 0 || n > 100) {
                    printf("So phan tu khong hop le. Nhap lai n: ");
                    scanf("%d", &n);
                }
                for (int i = 0; i < n; i++) {
                    printf("Nhap arr[%d]: ", i);
                    scanf("%d", &arr[i]);
                }
                isSorted = 0;
                break;
            }
            case 2: {
            	  if (n == 0) printf("Mang rong.\n");
                else {
                    printf("Cac phan tu trong mang la: ");
                    for (int i = 0; i < n; i++)
                        printf("%d ", arr[i]);
                    printf("\n");
                }
                break;
            }
            case 3: {
                if (n == 0) printf("Mang rong.\n");
                else {
                    int sum = 0;
                    for (int i = 0; i < n; i++)
                        sum += arr[i];
                    float square += (float)sum * (float)sum ;
                    printf("Tong = %d, tong binh phuong = %.2f\n", sum, square);
                }
                break;
            }
            case 4: { 
                if (n == 0){
                	printf("Mang rong.\n");
				break;
				}
				int min = arr[0];
				for(int i = 1; i < n; i++){
				    if(arr[i] < min)
				       min = arr[i];				       				    
				}
				printf(" Gia tri nho nhat la: %d\n ", min);
                break; 
            } 
			case 5: {
                if (n >= 100) {
                    printf("Mang da day! Khong the them moi.\n");
                    break;
                }
                int value;
                printf("Nhap phan tu can them: ");
                scanf("%d", &value);
                arr[n++] = value;
                printf("Da them %d vao cuoi mang.\n", value);
                break;
            }         

            case 6: {
                if (n == 0) printf("Mang rong.\n");
                else {
                    int index;
                    printf("Nhap vi tri can xoa (0 -> %d): ", n - 1);
                    scanf("%d", &index);
                    if (index < 0 || index >= n) printf("Chi so khong hop le.\n");
                    else {
                        for (int i = index; i < n - 1; i++)
                            arr[i] = arr[i + 1];
                        n--;
                        printf("Xoa thanh cong.\n");
                    }
                }
                break;
            }
            case 7: { // Sap xep mang giam dan (Insertion Sort)
                for(int i=1;i<n;i++){
                    int key=arr[i];
                    int j=i-1;
                    while(j>=0 && arr[j]<key){
                        arr[j+1]=arr[j];
                        j--;
                    }
                    arr[j+1]=key;
                }
                printf("Sap xep giam dan xong.\n");
                break;
            }
            case 8: {
                if (n == 0) printf("Mang rong.\n");
                else {
                    int value, index = -1;
                    printf("Nhap gia tri can tim: ");
                    scanf("%d", &value);
                    if (isSorted = 0) {           
                        int left = 0, right = n - 1;          
                        while (left <= right) {
                            int mid = (left + right) / 2;
                            if (arr[mid] == value) {
                                index = mid; 
                                break;
                            } 
							else if (arr[mid] < value) left = mid + 1;
                            else right = mid - 1;
                        }
                    } else { 
                        for (int i = 0; i < n; i++) {    
                            if (arr[i] == value) {
                                index = i; 
                                break;
                            }
                        }
                    }
                    if (index != -1) printf("Tim thay %d tai chi so %d\n", value, index);
                    else printf("Khong tim thay %d\n", value);
                }
                break;
            }
            case 9: {
                if (n == 0) {
                    printf("Mang rong! Khong co du lieu.\n");
                    break;
                }
                int found = 0;
                printf("Cac phan tu chi xuat hien 1 lan: ");
                for (int i = 0; i < n; i++) {
                    int count = 0;
                    for (int j = 0; j < n; j++)
                        if (arr[i] == arr[j]) count++;
                    if (count == 1) {
                        printf("%d ", arr[i]);
                        found = 1;
                    }
                }
                if (!found) printf("Khong co phan tu nao chi xuat hien 1 lan.");
                printf("\n");
                break;
            }
           case 10: {
                if (n == 0) {
                    printf("Mang rong.\n");
                    break;
                }
                for (int i = 0; i < n; i++) {
                    if (arr[i] < 0)
                        arr[i] = -arr[i];
                }
                printf("Da cap nhat cac so am thanh so duong thanh cong!\n");
                break;
            }
            case 11: exit(0);
            default: 
			    printf("Lua chon khong hop le.\n");
			    break; 
        }

        printf("Ban co muon tiep tuc (Y/N)? ");
        scanf(" %c", &choice);
    } while(choice == 'Y' || choice == 'N');

    return 0;
}    
  




