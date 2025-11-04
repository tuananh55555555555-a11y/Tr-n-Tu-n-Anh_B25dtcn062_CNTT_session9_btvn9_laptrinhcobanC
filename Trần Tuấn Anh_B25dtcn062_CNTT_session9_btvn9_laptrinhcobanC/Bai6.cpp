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
	
	int x;
	printf("\nNhap phan tu x: ");
	scanf("%d",&x);
	
	int found = 0;
	for(int i=0;i<n;i++){
		if(x==arr[i]){
			found++;
		}
	}
	
	if(found==0){
		printf("\nPhan tu %d khong xuat hien trong mang",x);
	}else{
		printf("\nPhan tu %d xuat hien %d lan trong mang",x,found);
		printf("\nCac vi tri xuat hien trong mang la: \n");
		for(int i=0;i<n;i++){
		if(x==arr[i]){
			printf("%d  ",i);
		}
	}
	}
	

}

