#include <stdio.h>
#include <string.h>

struct SanPham {
    int ma;       
    float gia;    
};

int main() {
    struct SanPham sp[100];
    int n;

    
    do {
        printf("Nhap so luong san pham: ");
        scanf("%d", &n);
        if (n <= 0 || n > 100) {
            printf("So luong khong hop le! Nhap lai.\n");
        }
    } while (n <= 0 || n > 100);

    
    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin san pham thu %d:\n", i + 1);
        printf("Ma san pham: ");
        scanf("%d", &sp[i].ma);
        printf("Gia ban: ");
        scanf("%f", &sp[i].gia);
    }

    
    printf("\nDanh sach san pham vua nhap:\n");
    printf("%-10s %-10s\n", "MaSP", "Gia");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-10.2f\n", sp[i].ma, sp[i].gia);
    }

    
    int maCanTim;
    printf("\nNhap ma san pham can tim: ");
    scanf("%d", &maCanTim);

    
    int left = 0, right = n - 1;
    int found = -1;

    while (left <= right) {
        int mid = (left + right) / 2;
        if (sp[mid].ma == maCanTim) {
            found = mid;
            break;
        } else if (sp[mid].ma < maCanTim) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (found != -1) {
        printf("Tim thay san pham co ma %d, gia: %.2f\n", sp[found].ma, sp[found].gia);
    } else {
        printf("Khong tim thay san pham co ma %d.\n", maCanTim);
    }

    
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (sp[j].gia > sp[j + 1].gia) {
                struct SanPham temp = sp[j];
                sp[j] = sp[j + 1];
                sp[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break; 
        }
    }


    printf("\nDanh sach san pham sau khi sap xep tang dan theo gia:\n");
    printf("%-10s %-10s\n", "MaSP", "Gia");
    for (int i = 0; i < n; i++) {
        printf("%-10d %-10.2f\n", sp[i].ma, sp[i].gia);
    }

    return 0;
}

