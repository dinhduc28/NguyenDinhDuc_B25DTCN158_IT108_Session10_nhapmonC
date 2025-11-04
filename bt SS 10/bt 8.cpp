#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int a,x;
	do{
		printf("nhap so phan tu cua mang :");
		scanf("%d",&a);
		if(a<0||a>100){
			printf("\nnhap lai !");
			
		}
	}while(a<0||a>100);
	for(int i=0;i<a;i++){
		printf("nhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("\nmang vua nhap la: ");
	for (int i =0;i<a;i++){
		printf("%3d",arr[i]);
	}
	printf("\nmang sau khi sap xep theo thu tu tang dan la : ");
	int j ;
	int temp= 0 ;
	for(int i =0;i<a;i++){
		for (int j=i+1;j<a;j++){
			if(arr[i]>arr[j]){
				int temp=arr[i];
				arr[i]=arr[j];
				arr[j]=temp;
			}
		}
	}
	for(int i=0;i<a;i++){
		printf("%3d",arr[i]);
	}
		printf("\nnhap  so x :");
	scanf("%d",&x);
	 int left = 0, right = a - 1;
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
        printf("\nTim thay %d tai chi so %d.\n", x, found);
    } else {
        printf("\nKhong tim thay %d trong mang.\n", x);
    }


}

