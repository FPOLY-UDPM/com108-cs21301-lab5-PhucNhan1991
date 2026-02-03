/******************************************************************************
 * Họ và tên: [Nguyễn Phúc Nhân]
 * MSSV:      [PS47835]
 * Lớp:       [CS21301]
 *****************************************************************************/

//  BÀI 2: XÂY DỰNG HÀM TÍNH NĂM NHUẬN 
//  Input: Nhập vào năm 
//  Output: Có phải là năm nhuận hay không? 
//  Biết rằng: Năm nhuận là năm chia hết cho 400 hoặc chia hết cho 4 nhưng không 
//  chia hết cho 100 
 

// Xây dựng 1 hàm để kiểm tra số năm có phải là năm nhuận hay không
// Tên hàm : kiemTraNamNhuan
// Công việc : Kiểm tra xem số năm đó có phải là năm nhuận không
// Đầu vào : số năm
//  Đẩu ra : là năm nhuân hay không là năm nhuận
#include <stdio.h>

int kiemTraNamNhuan(int nam)
{
    if(nam %400 == 0 || ((nam%4 == 0)&& (nam%100 != 0)))
    {
        return 1;
    }
    else return 0;
}

int main()
{
    int soNam;
    do
    {
       printf("Nhập năm cần kiểm tra");
        scanf("%d", &soNam);
    } while (soNam < 0);
    
    // Nhập số năm cần kiểm tra
    

    int ketQua = kiemTraNamNhuan(soNam);
    if(ketQua == 0)
    {
        printf("Năm %d không là năm nhuận", soNam);
    }
    else printf("Năm %d là năm nhuận", soNam);
    return 0;
}