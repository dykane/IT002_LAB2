#include <iostream>
#include "phanso.h"
using namespace std;

/*
--------------------------------------------------
Phuong thuc: Nhap
--------------------------------------------------
Muc dich:
    Nhap phan so tu ban phim theo dung dinh dang a/b,
    dam bao mau so khac 0.

Input:
    - Itu : tu so (so nguyen)
    - Imau: mau so (so nguyen, Imau != 0)

Output:
    - Cap nhat gia tri Itu va Imau
    - Thong bao loi neu nhap sai dinh dang

Huong giai thuat:
    1. Doc tu so, ky tu '/', va mau so.
    2. Kiem tra:
       - Ky tu nhap vao co phai '/' khong
       - Mau so co khac 0 khong
    3. Neu hop le thi ket thuc.
    4. Neu khong hop le thi xoa bo dem va nhap lai.
--------------------------------------------------
*/
void Phanso::Nhap(){
    char c;
    while(true){
        if(cin >> Itu >> c >> Imau && c == '/' && Imau != 0)
            break;
        else{
            cout << "Nhap theo dang a/b (vi du: 1/2)";
            cin.clear();
            cin.ignore(1000,'\n');
        }
    }
}

/*
--------------------------------------------------
Ham: ucln
--------------------------------------------------
Muc dich:
    Tinh uoc chung lon nhat (UCLN) cua hai so nguyen.

Input:
    - a, b: hai so nguyen

Output:
    - Gia tri UCLN cua a va b

Huong giai thuat:
    - Su dung thuat toan Euclid de tinh UCLN.
--------------------------------------------------
*/
int ucln(int a,int b){
    a = abs(a);
    b = abs(b);
    if(b == 0) return a;
    return ucln(b, a % b);
}

/*
--------------------------------------------------
Phuong thuc: Rutgon
--------------------------------------------------
Muc dich:
    Rut gon phan so ve dang toi gian.

Input:
    - Itu, Imau cua phan so

Output:
    - Cap nhat Itu, Imau sau khi rut gon

Huong giai thuat:
    1. Neu tu so = 0 thi dat mau so = 1.
    2. Tinh UCLN cua tu va mau.
    3. Chia ca tu va mau cho UCLN.
    4. Neu mau < 0 thi doi dau ca tu va mau.
--------------------------------------------------
*/
void Phanso::Rutgon(){
    if (Itu == 0) {
        Imau = 1;
        return;
    }
    long long r = ucln(Itu, Imau);
    Itu /= r;
    Imau /= r;
    if (Imau < 0){
        Itu = -Itu;
        Imau = -Imau;
    }
}

/*
--------------------------------------------------
Phuong thuc: TinhTong
--------------------------------------------------
Muc dich:
    Tinh tong hai phan so.

Input:
    - Phan so hien tai (this)
    - Phan so a

Output:
    - Tra ve phan so la tong hai phan so (da rut gon)

Huong giai thuat:
    - Tu so = Itu * a.Imau + a.Itu * Imau
    - Mau so = Imau * a.Imau
    - Rut gon ket qua
--------------------------------------------------
*/
Phanso Phanso::TinhTong(Phanso a){
    Phanso kq;
    kq.Itu = Itu * a.Imau + a.Itu * Imau;
    kq.Imau = Imau * a.Imau;
    kq.Rutgon();
    return kq;
}

/*
--------------------------------------------------
Phuong thuc: TinhHieu
--------------------------------------------------
Muc dich:
    Tinh hieu hai phan so.

Input:
    - Phan so hien tai (this)
    - Phan so a

Output:
    - Tra ve phan so la hieu hai phan so (da rut gon)

Huong giai thuat:
    - Tu so = Itu * a.Imau - a.Itu * Imau
    - Mau so = Imau * a.Imau
    - Rut gon ket qua
--------------------------------------------------
*/
Phanso Phanso::TinhHieu (Phanso a){
    Phanso kq;
    kq.Itu = Itu * a.Imau - a.Itu * Imau;
    kq.Imau = Imau * a.Imau;
    kq.Rutgon();
    return kq;
}

/*
--------------------------------------------------
Phuong thuc: TinhTich
--------------------------------------------------
Muc dich:
    Tinh tich hai phan so.

Input:
    - Phan so hien tai (this)
    - Phan so a

Output:
    - Tra ve phan so la tich hai phan so (da rut gon)

Huong giai thuat:
    - Tu so = Itu * a.Itu
    - Mau so = Imau * a.Imau
    - Rut gon ket qua
--------------------------------------------------
*/
Phanso Phanso::TinhTich(Phanso a){
    Phanso kq;
    kq.Itu = Itu * a.Itu;
    kq.Imau = Imau * a.Imau;
    kq.Rutgon();
    return kq;
}

/*
--------------------------------------------------
Phuong thuc: TinhThuong
--------------------------------------------------
Muc dich:
    Tinh thuong hai phan so.

Input:
    - Phan so hien tai (this)
    - Phan so a (phan so chia)

Output:
    - Tra ve phan so la thuong hai phan so (da rut gon)

Huong giai thuat:
    - Tu so = Itu * a.Imau
    - Mau so = Imau * a.Itu
    - Rut gon ket qua
--------------------------------------------------
*/
Phanso Phanso::TinhThuong (Phanso a){
    Phanso kq;
    kq.Itu = Itu * a.Imau;
    kq.Imau = Imau * a.Itu;
    kq.Rutgon();
    return kq;
}

/*
--------------------------------------------------
Phuong thuc: SoSanh
--------------------------------------------------
Muc dich:
    So sanh hai phan so.

Input:
    - Phan so hien tai (this)
    - Phan so a

Output:
    - Tra ve 1  : neu this > a
    - Tra ve -1 : neu this < a
    - Tra ve 0  : neu this = a

Huong giai thuat:
    - So sanh Itu * a.Imau va a.Itu * Imau.
--------------------------------------------------
*/
int Phanso::SoSanh(Phanso a){
    long long ps1 = Itu * a.Imau;
    long long ps2 = a.Itu * Imau;
    if(ps1 > ps2) return 1;
    if(ps1 < ps2) return -1;
    return 0;
}

/*
--------------------------------------------------
Phuong thuc: Xuat
--------------------------------------------------
Muc dich:
    Hien thi phan so ra man hinh.

Input:
    - Itu, Imau

Output:
    - In ra:
        + 0 neu tu = 0
        + Itu neu mau = 1
        + Itu/Imau trong truong hop con lai
--------------------------------------------------
*/
void Phanso::Xuat() {
    if(Itu == 0){
        cout << 0;
    }
    else if (Imau == 1){
        cout << Itu;
    }
    else
        cout << Itu << "/" << Imau;
}
