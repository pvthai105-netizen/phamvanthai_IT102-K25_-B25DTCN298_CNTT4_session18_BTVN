#include<stdio.h>

void swap(int* x,int* y){
	int temp = *x;
	*x = *y;
	*y = temp;
} 
int main(){
	int a = 5,b = 10;
	printf("Truoc khi swap :a = %d, b = %d\n",a,b); 
	swap(&a,&b);
	printf("Sau khi swap   :a = %d, b = %d\n",a,b);
}
