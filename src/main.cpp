#include <iostream>
#include "GioPhutGiay.h"
#include "SoPhuc.h"
#include "PhanSo.h"
#include "NgayThangNam.h"

using namespace std;

int main()
{
    GioPhutGiay a;
    a.Nhap();

    // Tính thời gian sau 1 giây
    GioPhutGiay kq = a.TinhCongThemMotGiay();

    cout << "\nGio ban nhap la ";
    a.Xuat();

    cout << "Sau 1 giay, thoi gian la ";
    kq.Xuat();

    return 0;
}


//int main()
//{
//    SoPhuc a, b;
//
//    cout << "Nhap so phuc A:\n";
//    a.Nhap();
//
//    cout << "Nhap so phuc B:\n";
//    b.Nhap();
//
//    cout << "\nSo phuc A: ";
//    a.Xuat();
//
//    cout << "So phuc B: ";
//    b.Xuat();
//
//    // Tính Toán
//    SoPhuc tong = a.TinhTong(b);
//    SoPhuc hieu = a.TinhHieu(b);
//    SoPhuc tich = a.TinhTich(b);
//    SoPhuc thuong;
//    bool dividable = a.TinhThuong(b, thuong); // Kiểm tra phép chia
//
//    cout << "\nTong: ";
//    tong.Xuat();
//
//    cout << "Hieu: ";
//    hieu.Xuat();
//
//    cout << "Tich: ";
//    tich.Xuat();
//
//    // Nếu không hợp lệ, in thông điệp
//    if (!dividable) cout << "Khong the chia cho 0.\n";
//    else // Hợp lệ thì xuất kết quả
//    {
//        cout << "Thuong: ";
//        thuong.Xuat();
//    }
//    return 0;
//}

//int main ()
//{
//    PhanSo a, b;
//
//    cout << "Nhap phan so A:\n";
//    a.Nhap();
//
//    cout << "Nhap phan so B:\n";
//    b.Nhap();
//
//    cout << "\nPhan so A: ";
//    a.RutGon();
//    a.Xuat();
//
//    cout << "Phan so B: ";
//    b.RutGon();
//    b.Xuat();
//
//    // Tính toán
//    PhanSo tong = a.TinhTong(b);
//    PhanSo hieu = a.TinhHieu(b);
//    PhanSo tich = a.TinhTich(b);
//    PhanSo thuong;
//    bool divide = a.TinhThuong(b, thuong); // Kiểm tra phép chia
//
//    cout << "\nTong: ";
//    tong.Xuat();
//
//    cout << "Hieu: ";
//    hieu.Xuat();
//
//    cout << "Tich: ";
//    tich.Xuat();
//
//    if (divide) // Nếu hợp lệ thì in kết quả
//    {
//        cout << "Thuong: ";
//        thuong.Xuat();
//    }
//    else cout << "Khong the chia cho so 0.\n"; // Nếu không hợp lệ, in thông điệp
//
//    // So sánh
//    int cmp = a.SoSanh(b);
//    if (cmp == 1)
//        cout << "\nA > B";
//    else if (cmp == 0)
//        cout << "\nA = B";
//    else
//        cout << "\nA < B";
//
//    return 0;
//}


//int main()
//{
//    NgayThangNam a;
//    a.Nhap();
//
//    // tìm ngày tiếp theo của ngày vừa nhập
//    NgayThangNam kq = a.TinhNgayThangNamTiepTheo();
//
//    cout << "\nNgay ban nhap la: ";
//    a.Xuat();
//
//    cout << "Ngay hom sau la: ";
//    kq.Xuat();
//
//    return 0;
//}









