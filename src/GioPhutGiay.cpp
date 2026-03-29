#include <iostream>
#include "GioPhutGiay.h"

using namespace std;

// Phương thức nhập thời gian (có kiểm tra lỗi nhập)
// Input: dữ liệu từ bàn phím
// Output: không có (gán giá trị cho thuộc tính)
void GioPhutGiay::Nhap()
{
    while (true) // Lặp cho đến khi nhập hợp lệ
    {
        cout << "Nhap gio: ";
        cin >> iGio;

        cout << "Nhap phut: ";
        cin >> iPhut;

        cout << "Nhap giay: ";
        cin >> iGiay;

        // Kiểm tra lỗi nhập ký tự
        if (cin.fail())
        {
            cin.clear(); // Xóa trạng thái lỗi
            cin.ignore(1000, '\n'); // Xóa dữ liệu sai
            cout << "\n\nThoi gian ban nhap khong hop le, vui long nhap lai.\n";
            continue;
        }

        // Kiểm tra hợp lệ (giá trị < 0 hay giá trị > tối đa đếu không hợp lệ)
        if (iGio < 0 || iPhut < 0 || iGiay < 0 ||
            iGiay > 59 || iPhut > 59 || iGio > 23)
        {
            cout << "\nThoi gian ban nhap khong hop le, vui long nhap lai.\n";
            continue;
        }

        break;
    }
}

// Phương thúc xuất thời gian đúng định dạng
// Input: không có (sử dụng dữ liệu của đối tượng)
// Output: in thời gian dạng hh:mm:ss
// Ý tưởng: Nếu giờ, phút hay giây < 10, in số 0 đằng trước
void GioPhutGiay::Xuat()
{
    if (iGio < 10) cout << 0;
    cout << iGio << ':';

    if (iPhut < 10) cout << 0;
    cout << iPhut << ':';

    if (iGiay < 10) cout << 0;
    cout << iGiay << '\n';
}

// Phương thức tìm thời điểm sau 1 giây
// Input: không có (sử dụng dữ liệu của đối tượng)
// Output: // GioPhutGiay - thời điểm sau 1 giây
GioPhutGiay GioPhutGiay::TinhCongThemMotGiay()
{
    GioPhutGiay temp = *this; // Tránh thao tác trên dữ liệu gốc

    temp.iGiay++; // Tăng giây lên 1 đơn vị

    if (temp.iGiay == 60) // Nếu vượt quá giây tối đa
    {
        temp.iGiay = 0; // Tăng phút và gán giây = 0
        temp.iPhut++;
    }

    if (temp.iPhut == 60) // Nếu vượt quá phút tối đa
    {
        temp.iPhut = 0; // Tăng giờ và gán phút = 0
        temp.iGio++;
    }

    if (temp.iGio == 24) // Nếu vượt quá giờ 1 ngày, reset đồng hồ
    {
        temp.iGio = 0;
    }

    return temp; // Output: thời điểm sau 1 giây
}
