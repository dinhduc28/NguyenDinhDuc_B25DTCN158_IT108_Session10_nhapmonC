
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
	for (int i =0;i<a;i++){
		printf("\nphan tu cua mang arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("\nmang vua nhap la :\n");
	for (int i =0 ;i<a;i++){
		printf("%3d",arr[i]);
	}
	int x;
	// thuat toan LINEAR SEARCH sap xep:))))
	printf("\nnhap x can tim:");
	scanf("%d",&x);
	
	int found=0 ;
	printf("\n vi tri cua %d trong mang la:",x);
	for (int i=0;i<a;i++){
		if(arr[i]==x){
			printf("%3d",i);
			found = 1;
			
		}
	
	}if(!found){
		printf("\nko tim thay %d trong mang !");
	}
	

}

