#include<stdio.h>
void updateNumber(int *arr, int sight, int newnumber){
	arr[sight]=newnumber;
}
void inmang(int *arr,int size){
	for(int i=0;i<size;i++){
		printf("%d\t",*(arr+i));
	}
}
int main (void){
	int i,n;
	int vitri;
	int socapnhat;
	printf("nhap vao so phan tu mang:");
	scanf("%d",&n);
	int number[n];
	for(i=0; i<n;i++){
		printf("number[%d]=",i);
		scanf("%d",&number[i]);
		}
		printf("in mang:\n");
		inmang(number,n);
		
		printf("\nnhap vao vi tri muon nhap(0-%d):",n-1);
		scanf("%d",&vitri);
		if(vitri<0||vitri>=n){
			printf("vi tri khong hop le! ");
			return 1;
		}
		printf("nhap vao gia tri muon nhap:");
		scanf("%d",&socapnhat);
		updateNumber(number,vitri,socapnhat);
		printf("in mang:\n");
		inmang(number,n);
}
