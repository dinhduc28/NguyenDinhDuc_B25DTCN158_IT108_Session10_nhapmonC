#include <stdio.h>

int main() {
    int arr[100];
    int n, x;

    
    do {
        printf("Nhap so phan tu cua mang: ");
        scanf("%d", &n);
        if (n <= 0 || n > 100) {
            printf("So phan tu khong hop le! Nhap lai.\n");
        }
    } while (n <= 0 || n > 100);

    
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    // --- In m?ng v?a nh?p ---
    printf("\nMang vua nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%3d", arr[i]);
    }

    
    int min = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("\nSo nho nhat trong mang la: %d\n", min);

    
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        
        if (minIndex != i) {
            int temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }

    
    printf("\nMang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%3d", arr[i]);
    }

    
    printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1;
    int found = -1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }


    if (found != -1) {
        printf("Tim thay %d tai chi so %d trong mang.\n", x, found);
    } else {
        printf("Khong tim thay %d trong mang.\n", x);
    }

    return 0;
}

