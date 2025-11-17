#include <stdio.h>

int timKiem(int *arr, int size, int giaTri) {
    for (int i = 0; i < size; i++) {
        if (*(arr + i) == giaTri) { 
            return i; 
        }
    }
    return -1; 
}

int main() {
    int size;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &size);

    int mang[size];

   
    for (int i = 0; i < size; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }

    int giaTriCanTim;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &giaTriCanTim);

    int viTri = timKiem(mang, size, giaTriCanTim);

    if (viTri != -1) {
        printf("Gia tri %d duoc tim thay tai vi tri: %d\n", giaTriCanTim, viTri);
    } else {
        printf("Khong tim thay gia tri %d trong mang.\n", giaTriCanTim);
    }

    return 0;
}

