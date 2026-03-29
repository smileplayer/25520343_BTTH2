#ifndef SOPHUC_H
#define SOPHUC_H

class SoPhuc
{
private:
    double iThuc, iAo;

public:
    void Nhap();
    void Xuat();

    SoPhuc TinhTong(const SoPhuc& B); // Trả về tổng với B
    SoPhuc TinhHieu(const SoPhuc& B); // Trả về hiệu với B
    SoPhuc TinhTich(const SoPhuc& B); // Trả về tích với B

    // Tính thương, trả về false nếu chia cho 0
    bool TinhThuong(const SoPhuc& B, SoPhuc& kq);
};

#endif // SOPHUC_H
