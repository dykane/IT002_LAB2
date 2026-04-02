#include <iostream>
#include "sophuc.h"
using namespace std;

int main() {
    SoPhuc a, b;
    cout<<"Nhap so phuc a:\n";
    a.Nhap();
    cout<<"Nhap so phuc b:\n";
    b.Nhap();
    cout<<"\nSo phuc a: ";
    a.Xuat();
    cout<<"\nSo phuc b: ";
    b.Xuat();
    SoPhuc tong=a.TinhTong(b);
    cout<<"\nTong: ";
    tong.Xuat();
    SoPhuc hieu=a.TinhHieu(b);
    cout<<"\nHieu: ";
    hieu.Xuat();
    SoPhuc tich=a.TinhTich(b);
    cout<<"\nTich: ";
    tich.Xuat();
    SoPhuc thuong=a.TinhThuong(b);
    cout<<"\nThuong: ";
    thuong.Xuat();
    return 0;
}
