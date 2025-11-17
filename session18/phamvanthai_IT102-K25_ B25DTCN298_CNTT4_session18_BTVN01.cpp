#include<stdio.h>

int main (){
	int  a = 10;
	int *ptr = &a;
	printf("gia tri cua a:%d\n",a);
	printf("dia chi cua a:%p\n",&a);
	
	printf("gia tri cua a (bang con tro):%d\n",*ptr);
	printf("dia chi cua a con tro dang tro toi:%p\n",ptr); 
} 
