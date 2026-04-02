#include <iostream>
#include "phanso.h"
using namespace std;

int main() {
    Phanso a,b;
    cout << "Nhap phan so a:\n";
    a.Nhap();
    cout << "Nhap phan so b:\n";
    b.Nhap();
    cout << "\nPhan so a: ";
    a.Rutgon();
    a.Xuat();
    cout << "\nPhan so b: ";
    b.Rutgon();
    b.Xuat();
    Phanso Tong=a.TinhTong(b);
    cout << "\nTong: ";
    Tong.Xuat();
    Phanso Hieu=a.TinhHieu(b);
    cout << "\nHieu: ";
    Hieu.Xuat();
    Phanso Tich=a.TinhTich(b);
    cout << "\nTich: ";
    Tich.Xuat();
    Phanso Thuong=a.TinhThuong(b);
    cout << "\nThuong: ";
    Thuong.Xuat();
    int ss=a.SoSanh(b);
    if (ss>0)
        cout<<"\na > b";
    else if (ss<0)
        cout<<"\na < b";
    else
        cout<<"\na = b";
    return 0;
}
