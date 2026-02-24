/******************************************************************************
 * Họ và tên: [Đinh Minh Cường]
 * MSSV:      [PS48680]
 * Lớp:       [CS21302]
 *****************************************************************************/

//  BÀI 1: TÍNH TRUNG BÌNH TỔNG CÁC SỐ CHIA HẾT CHO 3 TRONG MẢNG 
//  Input: Nhập vào từ bàn phím 1 mảng các số nguyên. Mảng gồm n phần tử 
//  Output: Xuất ra màn hình kết quả của trung bình tổng các số chia hết cho 3 trong mảng 


// VIẾT CODE Ở ĐÂY

#include <stdio.h>

int main(){
    int arr_1[5] = {27,11,20,77,21};
    float arr_2[5] = {4,10,22,7,11};
    int arr_3[5];

    int sum = 0, count = 0;
    float avg;

    // Nhập mảng arr_3
    for(int i = 0; i < 5; i++){
        printf("Nhap gia tri o thu %d: ", i);
        scanf("%d", &arr_3[i]);
    }

    // In mảng arr_3
    for(int i = 0; i < 5; i++){
        printf("Gia tri o thu %d la: %d\n", i, arr_3[i]);
    }

    // Tính trung bình các số chia hết cho 3
    for(int i = 0; i < 5; i++){
        if(arr_3[i] % 3 == 0){
            sum += arr_3[i];
            count++;    
        }
    }

    if(count > 0){
        avg = (float)sum / count;
        printf("Trung binh cac so chia het cho 3 la: %.2f", avg);
    } else {
        printf("Khong co so nao chia het cho 3");
    }

    return 0;
}
