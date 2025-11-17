#include <stdio.h>

void xoaPhanTu(int arr[], int *size, int viTri){
    for(int i=viTri;i<*size-1;i++){
        arr[i]=arr[i+1];
    }
    (*size)--;
}

void inMang(int arr[], int size){
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main(){
    int size;
    printf("Nhap so luong phan tu mang: ");
    scanf("%d",&size);

    int mang[100];
    for(int i=0;i<size;i++){
        printf("Nhap phan tu thu %d: ",i+1);
        scanf("%d",&mang[i]);
    }

    int viTri;
    printf("Nhap vi tri muon xoa (0-%d): ",size-1);
    scanf("%d",&viTri);

    if(viTri<0 || viTri>=size){
        printf("Vi tri khong hop le!\n");
        return 1;
    }

    xoaPhanTu(mang,&size,viTri);

    printf("Mang sau khi xoa: ");
    inMang(mang,size);

    return 0;
}

