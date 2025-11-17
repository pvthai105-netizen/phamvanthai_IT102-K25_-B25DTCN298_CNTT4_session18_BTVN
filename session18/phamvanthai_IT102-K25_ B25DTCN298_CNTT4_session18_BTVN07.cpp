#include <stdio.h>

void sapXep(int *arr, int size){
    for(int i=0;i<size-1;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
}

void inMang(int *arr,int size){
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main(){
    int size;
    printf("Nhap so luong phan tu mang: ");
    scanf("%d",&size);

    int mang[size];
    for(int i=0;i<size;i++){
        printf("Nhap phan tu thu %d: ",i+1);
        scanf("%d",&mang[i]);
    }

    sapXep(mang,size);
    printf("Mang sau khi sap xep: ");
    inMang(mang,size);

    return 0;
}

