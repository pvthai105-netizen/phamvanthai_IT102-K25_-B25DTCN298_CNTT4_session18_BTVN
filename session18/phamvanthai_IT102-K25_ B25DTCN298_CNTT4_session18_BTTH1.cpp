#include <stdio.h>

void themPhanTu(int *arr, int *size, int viTri, int giaTriMoi){
    for(int i = *size; i > viTri; i--){
        *(arr + i) = *(arr + i - 1);
    }
    *(arr + viTri) = giaTriMoi;
    (*size)++;
}

void xoaPhanTu(int *arr, int *size, int viTri){
    for(int i = viTri; i < *size - 1; i++){
        *(arr + i) = *(arr + i + 1);
    }
    (*size)--;
}

void capNhatPhanTu(int *arr, int viTri, int giaTriMoi){
    *(arr + viTri) = giaTriMoi;
}

void inMang(int *arr, int size){
    for(int i = 0; i < size; i++){
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int main(){
    int mang[100], size, choice;
    int viTri, giaTriMoi;

    printf("Nhap so luong phan tu ban dau cua mang: ");
    scanf("%d",&size);

    for(int i=0;i<size;i++){
        printf("Nhap phan tu thu %d: ",i+1);
        scanf("%d",&mang[i]);
    }

    do{
        printf("\n************** Quan ly danh sach so nguyen*************\n");
        printf("1. Them phan tu\n");
        printf("2. Xoa phan tu\n");
        printf("3. Cap nhat phan tu\n");
        printf("4. Hien thi mang\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Nhap vi tri muon them (0-%d): ", size);
                scanf("%d",&viTri);
                printf("Nhap gia tri moi: ");
                scanf("%d",&giaTriMoi);
                if(viTri < 0 || viTri > size){
                    printf("Vi tri khong hop le!\n");
                } else {
                    themPhanTu(mang,&size,viTri,giaTriMoi);
                }
                break;
            case 2:
                if(size==0){
                    printf("Mang rong!\n");
                    break;
                }
                printf("Nhap vi tri muon xoa (0-%d): ", size-1);
                scanf("%d",&viTri);
                if(viTri < 0 || viTri >= size){
                    printf("Vi tri khong hop le!\n");
                } else {
                    xoaPhanTu(mang,&size,viTri);
                }
                break;
            case 3:
                if(size==0){
                    printf("Mang rong!\n");
                    break;
                }
                printf("Nhap vi tri muon cap nhat (0-%d): ", size-1);
                scanf("%d",&viTri);
                printf("Nhap gia tri moi: ");
                scanf("%d",&giaTriMoi);
                if(viTri < 0 || viTri >= size){
                    printf("Vi tri khong hop le!\n");
                } else {
                    capNhatPhanTu(mang,viTri,giaTriMoi);
                }
                break;
            case 4:
                if(size==0){
                    printf("Mang rong!\n");
                } else {
                    printf("Mang hien tai: ");
                    inMang(mang,size);
                }
                break;
            case 5:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while(choice != 5);

    return 0;
}

