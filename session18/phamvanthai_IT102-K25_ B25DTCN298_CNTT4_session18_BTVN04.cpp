#include<stdio.h>
void inmang(int *arr,int size){
	for(int i=0 ; i<size;i++){
		printf("%d\t",*(arr+i));
	}
	printf("\n");
}
int main(){
	int i,n;
	printf("nhap vao so phan tu mang:");
	scanf("%d",&n);
	int number[n];
	for(i=0;i<n;i++){
		printf("number[%d]=",i);
		scanf("%d",&number[i]);
	}
	printf("in mang\n");
	inmang(number,n);
}
