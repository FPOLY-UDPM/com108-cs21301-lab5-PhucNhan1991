/******************************************************************************
 * Họ và tên: [Nguyễn Phúc Nhân]
 * MSSV:      [PS47835]
 * Lớp:       [CS21301]
 *****************************************************************************/

//  BÀI 1: XÂY DỰNG CHƯƠNG TRÌNH TÌM GIÁ TRỊ LỚN NHẤT TRONG 3 SỐ  
//  Input: Nhập từ bàn phím 3 số bất kỳ 
//  Output: Xuất ra màn hình số lớn nhất trong 3 số 
//  Hướng dẫn: Xây dựng hàm tìm giá trị lớn nhất trong 3 số. Hàm có giá trị trả về mà 
//  giá trị lớn nhất giữa 3 số 

// Nhập từ bàn phím 3 số bất kỳ
// Xây dựng 1 hàm tìm số lớn nhất trong 3 số
/*Tên hàm : timSoLonNhat
Công việc : Tìm 1 số lớn nhất trong 3 số
Đầu vào : 3 số a, b ,c
Đầu ra : Số lớn nhất giữa 3 số
*/
#include <stdio.h>
float timSoLonNhat(float a, float b, float c) // Nên giả sử 1 số là số lớn nhất.
{
    if(a > b && a > c)
    {
        return a;
    }
    else if (b > a && b > c)
    {
        return b;
    }
    else if(c>a && c >b)
    {
        return c;
    }
}

// TÌm số nhỏ nhất
float timSoNhoNhat(float a, float b, float c)
{
    if(a < b && a < c)
    {
        return a;
    }
    else if(b < a && b < c)
    {
        return b;
    }
    else if(c < a && c < b)
    {
        return c;
    }
}
int main()
{
    float a, b, c;
    // Nhập 3 số a b c
    printf("Nhập 3 số a, b, c");
    scanf("%f %f %f",&a, &b, &c);

    float soLonNhat;
    soLonNhat = timSoLonNhat(a, b, c);
    printf("Số lớn nhất là %.1f", soLonNhat);
    
    float soNhoNhat;
    soNhoNhat = timSoNhoNhat(a, b, c);
    printf("Số nhỏ nhất là %.1f", soNhoNhat);
}