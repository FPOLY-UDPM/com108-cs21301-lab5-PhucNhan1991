/******************************************************************************
 * Họ và tên: [Nguyễn Phúc Nhân]
 * MSSV:      [PS47835]
 * Lớp:       [Cs21301]
 *****************************************************************************/

//  BÀI 3: XÂY DỰNG HÀM HOÁN VỊ 
//  Input: Nhập vào từ bàn phím 2 giá trị a,b 
//  Output: hoán vị 2 giá trị của a và b 
//  Hướng dẫn thực hiện: 
//  Xây dựng hàm hoán vị sử dụng con trỏ và gọi hàm theo tham chiếu 

// Xây dựng 1 hàm hoán vị 2 giá trị a và b
/*Tên hàm : hoanVi
 Công việc : Hoán đổi giá trị của a cho b và b cho a
 Đầu vào : 2 số a và b
 Đầu ra : không có
*/
#include <stdio.h>

void hoanVi(float *a, float *b)
{
    float temp;
    temp = *a;
    *a = *b; 
    *b = temp;
}   

int main()
{
    float so1, so2;
    // Nhập số thứ nhất
    printf("Nhập số thứ 1");
    scanf("%f", &so1);
    // Nhập số thứ 2
    printf("Nhập số thứ 2");
    scanf("%f", &so2);

    hoanVi(&so1, &so2);
    printf("Số thứ 1 sau khi hoán vị : %.1f",so1);
    printf("Số thứ 2 sau khi hoán vị : %.1f",so2);
}

