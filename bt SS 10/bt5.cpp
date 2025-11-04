#include <stdio.h>
#include<math.h>
int main (){
	int a,x ;
	int arr[100];
	do{
		printf("nhap so phan tu cua mang :");
		scanf("%d",&a);
		if(a<0||a>100){
			printf("nhap lai !");
		}
	}while(a<0||a>100);
	
	for (int i=0;i<a;i++){
		printf("\nnhap phan tu arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("\nmang vua nhap la :");
	for (int i=0;i<a;i++){
		printf("%3d",arr[i]);
	}
	printf("\nnhap x :");
	scanf("%d",&x);
	 int count;
	 for (int i=0;i<a;i++){
	 	if(arr[i]==x){
	 		count++;
		 }
	 	
	 }
	 if(count>0){
	 	printf("\nso %d xuat hien %d lan trong mang \n",x,count);
	 	
	 }else{
	 	printf("\nso %d ko xuat hien \n",x);
	 }

}

