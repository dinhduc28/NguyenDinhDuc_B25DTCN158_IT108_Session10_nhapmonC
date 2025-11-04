#include <stdio.h>
#include <math.h>

int main() {
    int arr[100];
    int a;

    
    do {
        printf("Nhap so phan tu: ");
        scanf("%d", &a);
        if (a <= 0 || a > 100) {
            printf("Nhap lai!\n");
        }
    } while (a <= 0 || a > 100);

    
    for (int i = 0; i < a; i++) {
        printf("Nhap phan tu arr[%d]= ", i);
        scanf("%d", &arr[i]);
    }

    
    printf("\nMang vua nhap la: ");
    for (int i = 0; i < a; i++) {
        printf("%3d", arr[i]);
    }

    
    for (int i = 0; i < a - 1; i++) {
        int swapped = 0; 

        for (int j = 0; j < a - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }

        
        if (swapped == 0) {
            break;
        }
    }

    
    printf("\nMang sau khi sap xep tang dan la: ");
    for (int i = 0; i < a; i++) {
        printf("%3d", arr[i]);
    }

    return 0;
}

