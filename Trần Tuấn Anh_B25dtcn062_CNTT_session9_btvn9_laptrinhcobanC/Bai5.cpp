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
	
	int totalEven = 0, totalOdd = 0;
	printf("\n\nCac so chan trong mang la: ");
	for(int i=0;i<n;i++){
		if(arr[i]%2==0){
			totalEven++;
			printf("%d  ",arr[i]);
		}
	}
	
	printf("\nCac so le trong mang la: ");
	for(int i=0;i<n;i++){
		if(arr[i]%2!=0){
			totalOdd++;
			printf("%d  ",arr[i]);
		}
	}
	
	printf("\n\nTong so chan = %d", totalEven);
	printf("\nTong so le = %d",totalOdd);
	

}
