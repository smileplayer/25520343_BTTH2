#ifndef GIOPHUTGIAY_H
#define GIOPHUTGIAY_H

class GioPhutGiay
{
private:
    int iGio, iPhut, iGiay;

public:
    void Nhap();
    void Xuat();

    // Trả về thời gian sau 1 giây
    GioPhutGiay TinhCongThemMotGiay();
};

#endif // GIOPHUTGIAY_H
