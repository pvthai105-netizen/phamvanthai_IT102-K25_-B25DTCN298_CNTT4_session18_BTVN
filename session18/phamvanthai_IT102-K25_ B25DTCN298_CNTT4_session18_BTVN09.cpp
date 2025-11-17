#include <stdio.h>

void themPhanTu(int arr[], int *size, int viTri, int giaTriMoi){
    for(int i = *size; i > viTri; i--){
        arr[i] = arr[i-1];
    }
    arr[viTri] = giaTriMoi;
    (*size)++;
}

void inMang(int arr[], int size){
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main(){
    int size;
    printf("Nhap so luong phan tu ban dau cua mang: ");
    scanf("%d",&size);

    int mang[100]; 
    for(int i=0;i<size;i++){
        printf("Nhap phan tu thu %d: ",i+1);
        scanf("%d",&mang[i]);
    }

    int viTri, giaTriMoi;
    printf("Nhap vi tri muon them (0-%d): ",size);
    scanf("%d",&viTri);
    printf("Nhap gia tri moi: ");
    scanf("%d",&giaTriMoi);

    themPhanTu(mang,&size,viTri,giaTriMoi);

    printf("Mang sau khi them: ");
    inMang(mang,size);

    return 0;
}

