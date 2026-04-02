#ifndef SOPHUC_H_INCLUDED
#define SOPHUC_H_INCLUDED
class SoPhuc {
private:
    double iThuc, iAo;
public:
    void Nhap ();
    void Xuat ();
    SoPhuc TinhTong(SoPhuc b);
    SoPhuc TinhHieu(SoPhuc b);
    SoPhuc TinhTich(SoPhuc b);
    SoPhuc TinhThuong(SoPhuc b);
};

#endif // SOPHUC_H_INCLUDED
