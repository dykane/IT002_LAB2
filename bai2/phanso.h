#ifndef PHANSO_H_INCLUDED
#define PHANSO_H_INCLUDED

class Phanso{
private:
    long long Itu,Imau;
public:
    void Nhap();
    void Xuat();
    void Rutgon();
    Phanso TinhTong(Phanso a);
    Phanso TinhHieu(Phanso a);
    Phanso TinhTich(Phanso a);
    Phanso TinhThuong(Phanso a);
    int SoSanh (Phanso a);
};
#endif // PHANSO_H_INCLUDED
