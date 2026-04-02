#include <iostream>
#include "sophuc.h"
using namespace std;

/*
--------------------------------------------------
Phuong thuc: Nhap
--------------------------------------------------
Muc dich:
    Nhap so phuc gom phan thuc va phan ao tu ban phim,
    dam bao du lieu nhap vao la so hop le.

Input:
    - iThuc: so thuc (phan thuc cua so phuc)
    - iAo  : so thuc (phan ao cua so phuc)

Output:
    - Cap nhat gia tri iThuc va iAo cho doi tuong
    - Thong bao loi neu nhap sai kieu du lieu

Huong giai thuat:
    1. Lap den khi nhap dung phan thuc.
    2. Neu nhap sai kieu du lieu thi xoa bo dem va nhap lai.
    3. Lap tuong tu cho phan ao.
--------------------------------------------------
*/
void SoPhuc::Nhap(){
    while(true){
        cout<<"Nhap phan thuc: ";
        if (cin >> iThuc) break;
        else{
            cout<<"Gia tri khong hop le! Nhap lai.\n";
            cin.clear();
            cin.ignore(1000,'\n');
        }
    }

    while(true) {
        cout<<"Nhap phan ao: ";
        if (cin >> iAo) break;
        else{
            cout<<"Gia tri khong hop le! Nhap lai.\n";
            cin.clear();
            cin.ignore(1000,'\n');
        }
    }
}

/*
--------------------------------------------------
Phuong thuc: Xuat
--------------------------------------------------
Muc dich:
    Hien thi so phuc ra man hinh theo dang a + bi hoac a - bi.

Input:
    - iThuc: phan thuc cua so phuc
    - iAo  : phan ao cua so phuc

Output:
    - In ra man hinh so phuc theo dung dinh dang

Huong giai thuat:
    1. Neu phan ao >= 0 thi in "a + bi".
    2. Neu phan ao < 0 thi in "a - bi".
--------------------------------------------------
*/
void SoPhuc::Xuat() {
    if (iAo >= 0)
        cout << iThuc << " + " << iAo << "i";
    else
        cout << iThuc << " - " << -iAo << "i";
}

/*
--------------------------------------------------
Phuong thuc: TinhTong
--------------------------------------------------
Muc dich:
    Tinh tong hai so phuc.

Input:
    - So phuc hien tai (this)
    - So phuc b

Output:
    - Tra ve so phuc la tong cua hai so phuc

Huong giai thuat:
    - Phan thuc = this.iThuc + b.iThuc
    - Phan ao   = this.iAo   + b.iAo
--------------------------------------------------
*/
SoPhuc SoPhuc::TinhTong(SoPhuc b) {
    SoPhuc kq;
    kq.iThuc = iThuc + b.iThuc;
    kq.iAo   = iAo   + b.iAo;
    return kq;
}

/*
--------------------------------------------------
Phuong thuc: TinhHieu
--------------------------------------------------
Muc dich:
    Tinh hieu hai so phuc.

Input:
    - So phuc hien tai (this)
    - So phuc b

Output:
    - Tra ve so phuc la hieu cua hai so phuc

Huong giai thuat:
    - Phan thuc = this.iThuc - b.iThuc
    - Phan ao   = this.iAo   - b.iAo
--------------------------------------------------
*/
SoPhuc SoPhuc::TinhHieu(SoPhuc b) {
    SoPhuc kq;
    kq.iThuc = iThuc - b.iThuc;
    kq.iAo   = iAo   - b.iAo;
    return kq;
}

/*
--------------------------------------------------
Phuong thuc: TinhTich
--------------------------------------------------
Muc dich:
    Tinh tich hai so phuc.

Input:
    - So phuc hien tai (this)
    - So phuc b

Output:
    - Tra ve so phuc la tich cua hai so phuc

Huong giai thuat:
    - Phan thuc = a*c - b*d
    - Phan ao   = a*d + b*c
    (voi a+bi va c+di)
--------------------------------------------------
*/
SoPhuc SoPhuc::TinhTich(SoPhuc b) {
    SoPhuc kq;
    kq.iThuc = iThuc*b.iThuc - iAo*b.iAo;
    kq.iAo   = iThuc*b.iAo   + iAo*b.iThuc;
    return kq;
}

/*
--------------------------------------------------
Phuong thuc: TinhThuong
--------------------------------------------------
Muc dich:
    Tinh thuong hai so phuc.

Input:
    - So phuc hien tai (this)
    - So phuc b (so chia)

Output:
    - Tra ve so phuc la thuong cua hai so phuc

Huong giai thuat:
    1. Tinh mau = b.iThuc^2 + b.iAo^2
    2. Phan thuc = (a*c + b*d) / mau
    3. Phan ao   = (b*c - a*d) / mau
--------------------------------------------------
*/
SoPhuc SoPhuc::TinhThuong(SoPhuc b) {
    SoPhuc kq;
    double mau = b.iThuc*b.iThuc + b.iAo*b.iAo;
    kq.iThuc = (iThuc*b.iThuc + iAo*b.iAo) / mau;
    kq.iAo   = (iAo*b.iThuc - iThuc*b.iAo) / mau;
    return kq;
}
