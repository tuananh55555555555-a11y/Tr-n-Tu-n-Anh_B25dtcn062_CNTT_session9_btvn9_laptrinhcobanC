#include <stdio.h>
int main(){
	const int max = 100;
	int arr[max];
	int n;
	
	do{
		printf("Nhap so phan tu cua mang: ");
		scanf("%d",&n);
		if(n<1 || n>max){
			printf("Loi - Nhap lai so phan tu cua mang \n");
		}
	}while(n<1 || n>max);
	
	for(int i=0;i<n;i++){
		printf("Nhap phan tu a[%d]=",i);
		scanf("%d",&arr[i]);
	}
	
	printf("\nMang vua nhap: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	
	double sum = 0;
	for(int i=0;i<n;i++){
		sum = sum + arr[i];
	}
	printf("\nTrung cac phan tu cua mang: %.2lf",sum/n);
}

