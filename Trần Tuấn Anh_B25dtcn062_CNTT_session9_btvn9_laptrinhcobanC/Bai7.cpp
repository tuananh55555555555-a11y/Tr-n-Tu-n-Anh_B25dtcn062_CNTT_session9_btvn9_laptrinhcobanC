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
	
	int i = 0, j = n-1;
	int temp;
	
	while(i<j){
		temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
		i++;
		j--;
	}
	printf("\n\nMang sau khi dao nguoc: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}

}

