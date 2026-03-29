#ifndef PHANSO_H
#define PHANSO_H

class PhanSo
{
private:
    int iTu, iMau;

public:
    void Nhap();
    void Xuat();
    void RutGon(); // Rút gọn phân số

    PhanSo TinhTong(const PhanSo& B); // Trả về tổng với B
    PhanSo TinhHieu(const PhanSo& B); // Trả về hiệu với B
    PhanSo TinhTich(const PhanSo& B); // Trả về tích với B

    // Tính thương, trả về false nếu chia cho 0
    bool TinhThuong(const PhanSo& B, PhanSo& kq);

    int SoSanh(const PhanSo& B); // 1: >, 0: =, -1: <
};

#endif // PHANSO_H
