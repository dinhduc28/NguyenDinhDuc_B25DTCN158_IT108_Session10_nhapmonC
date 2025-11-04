#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int a ;
	do{
		printf("nhap so phan tu cua mang :");
		scanf("%d",&a);
		if(a<0||a>100){
			printf("nhap lai !");
			
		}
	}while(a<0||a>100);
	for (int i=0 ;i<a;i++){
		printf("\nnhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("\nmang vua nhap la : ");
	for (int i=0;i<a;i++){
		printf("%3d",arr[i]);
	}
	// thuat toan Bubble sort sap xep :))))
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

}

