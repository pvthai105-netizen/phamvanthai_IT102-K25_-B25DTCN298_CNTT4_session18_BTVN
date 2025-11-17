#include<stdio.h>

void tinhtong(int x,int y,int *tong){
	*tong = x + y;
}
int main (void){
	int a ,b ;
	int tong;
	printf("nhap vao so thu nhat:");
	scanf("%d",&a);
	printf("nhap vao so thu hai:");
	scanf("%d",&b);
	tinhtong(a,b,&tong);
	printf("tong hai so:%d",tong);
}
