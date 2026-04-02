#include <iostream>
#include "date.h"
using namespace std;

/*
--------------------------------------------------
Ham: namnhuan
--------------------------------------------------
Muc dich:
    Kiem tra nam co phai la nam nhuan hay khong.

Input:
    - y: nam can kiem tra

Output:
    - true  : neu y la nam nhuan
    - false : neu y khong la nam nhuan

Huong giai thuat:
    - Nam nhuan neu:
        + Chia het cho 400
        + Hoac chia het cho 4 nhung khong chia het cho 100
--------------------------------------------------
*/
bool namnhuan(int y){
    return (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0));
}

/*
--------------------------------------------------
Phuong thuc: songay
--------------------------------------------------
Muc dich:
    Xac dinh so ngay trong thang hien tai.

Input:
    - iThang: thang
    - iNam  : nam

Output:
    - So ngay cua thang do
    - Tra ve 0 neu thang khong hop le

Huong giai thuat:
    - Cac thang 1,3,5,7,8,10,12: 31 ngay
    - Cac thang 4,6,9,11: 30 ngay
    - Thang 2:
        + 29 ngay neu nam nhuan
        + 28 ngay neu nam khong nhuan
--------------------------------------------------
*/
int date::songay(){
    switch(iThang) {
        case 1: case 3: case 5: case 7:
        case 8: case 10: case 12:
            return 31;
        case 4: case 6: case 9: case 11:
            return 30;
        case 2:
            return namnhuan(iNam) ? 29 : 28;
        default:
            return 0;
    }
}

/*
--------------------------------------------------
Phuong thuc: Nhap
--------------------------------------------------
Muc dich:
    Nhap ngay, thang, nam theo dung dinh dang dd/mm/yyyy
    va kiem tra tinh hop le cua ngay thang nam.

Input:
    - iNgay : ngay
    - iThang: thang
    - iNam  : nam

Output:
    - Cap nhat gia tri iNgay, iThang, iNam
    - Thong bao loi neu nhap sai

Huong giai thuat:
    1. Nhap ngay/thang/nam va ky tu '/'.
    2. Kiem tra dung dinh dang.
    3. Kiem tra thang trong [1..12], nam >= 0.
    4. Kiem tra ngay trong khoang [1..so ngay cua thang].
    5. Neu hop le thi ket thuc, nguoc lai nhap lai.
--------------------------------------------------
*/
void date::Nhap (){
    char c1, c2;
    while(true){
        if(cin >> iNgay >> c1 >> iThang >> c2 >> iNam && c1=='/' && c2=='/'){
            if(iThang < 1 || iThang > 12 || iNam < 0){
                cout << "Khong hop le!\n";
            }
            else{
                if(iNgay >= 1 && iNgay <= songay())
                    break;
                else
                    cout << "Khong hop le!\n";
            }
        }
        else{
            cout << "Nhap dung dinh dang dd/mm/yyyy (vi du: 11/02/2000): ";
            cin.clear();
            cin.ignore(1000,'\n');
        }
    }
}

/*
--------------------------------------------------
Phuong thuc: TimNgayThangNamTiepTheo
--------------------------------------------------
Muc dich:
    Tim ngay ke tiep sau ngay hien tai.

Input:
    - iNgay, iThang, iNam

Output:
    - Cap nhat lai iNgay, iThang, iNam la ngay tiep theo

Huong giai thuat:
    1. Tang iNgay len 1.
    2. Neu iNgay vuot qua so ngay trong thang:
        - Dat iNgay = 1
        - Tang iThang len 1
    3. Neu iThang > 12:
        - Dat iThang = 1
        - Tang iNam len 1
--------------------------------------------------
*/
void date::TimNgayThangNamTiepTheo(){
    iNgay++;
    if(iNgay > songay()){
        iNgay = 1;
        iThang++;
        if(iThang > 12){
            iThang = 1;
            iNam++;
        }
    }
}

/*
--------------------------------------------------
Phuong thuc: Xuat
--------------------------------------------------
Muc dich:
    Hien thi ngay thang nam ra man hinh.

Input:
    - iNgay, iThang, iNam

Output:
    - In ra man hinh theo dang: dd/mm/yyyy
--------------------------------------------------
*/
void date::Xuat(){
    cout << iNgay << "/" << iThang << "/" << iNam << endl;
}
