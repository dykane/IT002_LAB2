#include <iostream>
#include "date.h"
using namespace std;

int main() {
    date a;
    a.Nhap();
    cout<<"Ngay vua nhap: ";
    a.Xuat();
    a.TimNgayThangNamTiepTheo();
    cout<<"Ngay tiep theo: ";
    a.Xuat();
    return 0;
}
