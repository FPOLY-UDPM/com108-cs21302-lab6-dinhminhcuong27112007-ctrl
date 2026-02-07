/******************************************************************************
 * Họ và tên: [ĐIỀN TÊN TẠI ĐÂY]
 * MSSV:      [ĐIỀN MSSV TẠI ĐÂY]
 * Lớp:       [ĐIỀN LỚP TẠI ĐÂY]
 *****************************************************************************/

//  BÀI 2: TÌM GIÁ TRỊ LỚN NHẤT VÀ NHỎ NHẤT TRONG MẢNG 
//  Input: Nhập vào từ bàn phím 1 mảng các số nguyên. Mảng gồm n phần tử 
//  Output: Xuất ra màn hình giá trị nhỏ nhất và lớn nhất của mảng

// VIẾT CODE Ở ĐÂY

#include <stdio.h>

int main() {
    // Tạo mảng với số phần tử
    int n;
    int i;

    // Cho người dùng nhập vào số phần tử của mảng
    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    int mang[n];

    // Mời người dùng nhập dữ liệu vào trong mảng
    for(i = 0; i < n; i++){
        printf("Nhap mang[%d]: ", i);
        scanf("%d", &mang[i]);
    }

    // Khởi tạo min và max
    int min = mang[0];
    int max = mang[0];

    // Duyệt mảng
    for(i = 1; i < n; i++){
        if(mang[i] > max){
            max = mang[i];
        }
        if(mang[i] < min){
            min = mang[i];
        }
    }

    // Xuất kết quả ra màn hình
    printf("Gia tri lon nhat cua mang la: %d\n", max);
    printf("Gia tri nho nhat cua mang la: %d", min);

    return 0;
}
