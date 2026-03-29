#include <iostream>
#include <numeric> // Chứa hàm tìm ƯCLN gcd
#include "PhanSo.h"

using namespace std;

// Nhập phân số (mẫu khác 0, có kiểm tra lỗi nhập)
// Input: dữ liệu từ bàn phím
// Output: không có (gán giá trị cho thuộc tính)
void PhanSo::Nhap()
{
    while (true) // Lặp cho đến khi nhập hợp lệ
    {
        cout << "Nhap tu so: ";
        cin >> iTu;

        // Kiểm tra nếu tử hợp lệ (chữ là lỗi)
        if (cin.fail())
        {
            cin.clear(); // Xóa trạng thái lỗi
            cin.ignore(1000, '\n'); // Xóa dữ liệu sai

            cout << "\nPhan so khong hop le, vui long nhap lai.\n";
            continue; // Sai thì nhập lại
        }

        cout << "Nhap mau so (khac 0): ";
        cin >> iMau;

        // Kiểm tra hợp lệ (mẫu khác 0, không phải chữ)
        if (cin.fail() || iMau == 0)
        {
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "\nPhan so khong hop le, vui long nhap lai.\n";
            continue; // Sai thì nhập lại
        }

        break;
    }
}

// Phương thức xuất phân số
// Input: Không có (sử dụng thuộc tính của đối tượng)
// Output: thông tin phân số in ra màn hình
void PhanSo::Xuat()
{
    if (iTu == 0) cout << 0 << '\n'; // Nếu tử = 0, in 0
    else if (iMau == 1) cout << iTu << '\n'; // Nếu mẫu bằng 1, in tử
    else cout << iTu << '/' << iMau << '\n'; // Còn lại in bình thường
}

// Phương thức rút gọn phân số và chuẩn hóa dấu
// Input: không có (sử dụng dữ liệu của đối tượng)
// Output: không có (đối tượng phân số được rút gọn)
void PhanSo::RutGon()
{
    if (iTu == 0) // Nếu tử = 0, gán mẫu = 1
    {
        iMau = 1;
        return;
    }

    int temp = gcd(abs(iTu), abs(iMau)); // Tìm ƯCLN
    iTu /= temp; // Chia cả tử và mẫu cho ƯCLN
    iMau /= temp;

    if (iMau < 0) // Chuẩn hóa dấu
    {
        iTu = -iTu;
        iMau = -iMau;
    }
}

// Phương thức tính tổng hai phân số
// Input: PhanSo B (để tính tổng với phân số gọi phương thức)
// Output: PhanSo - tổng hai phân số
// Ý tưởng: a/b + c/d = (a*d+b*c)/(b*d)
// Rút gọn kết quả
PhanSo PhanSo::TinhTong(const PhanSo& B)
{
    PhanSo kq;
    kq.iTu = iTu * B.iMau + iMau * B.iTu;
    kq.iMau = iMau * B.iMau;
    kq.RutGon();
    return kq;
}

// Phương thức tính hiệu hai phân số
// Input: PhanSo B (để tính hiệu với phân số gọi phương thức)
// Output: PhanSo - hiệu hai phân số
// Ý tưởng: a/b - c/d = (a*d-b*c)/(b*d)
// Rút gọn kết quả
PhanSo PhanSo::TinhHieu(const PhanSo& B)
{
    PhanSo kq;
    kq.iTu = iTu * B.iMau - iMau * B.iTu;
    kq.iMau = iMau * B.iMau;
    kq.RutGon();
    return kq;
}

// Phương thức tính tích hai phân số
// Input: PhanSo B (để tính tích với phân số gọi phương thức)
// Output: PhanSo - tích hai phân số
// Ý tưởng: a/b * c/d = (a*c)/(b*d)
// Rút gọn kết quả
PhanSo PhanSo::TinhTich(const PhanSo& B)
{
    PhanSo kq;
    kq.iTu = iTu * B.iTu;
    kq.iMau = iMau * B.iMau;
    kq.RutGon();
    return kq;
}

// Phương thức tính thương hai phân số
// Input: PhanSo B (để tính thương với phân số gọi phương thức), PhanSo kq (lưu kết quả)
// Output: bool - true nếu chia được, false nếu không
// Ý tưởng:
// - Nếu tử của B = 0, tức không chia được: trả về false
// - a/b : c/d = (a*d)/(b*c)
// - Rút gọn kết quả
bool PhanSo::TinhThuong(const PhanSo& B, PhanSo& kq)
{
    if (B.iTu == 0) return false;

    kq.iTu = iTu * B.iMau;
    kq.iMau = iMau * B.iTu;
    kq.RutGon();
    return true;
}

// Phương thức so sánh hai phân số
// Input: PhanSo B (để so sánh với phân số gọi phương thức)
// Output: int (1: >, 0: =, -1: <)
// Ý tưởng: So sánh tử số sau khi quy đồng: a*d và b*c
int PhanSo::SoSanh(const PhanSo& B)
{
    int left = iTu * B.iMau;
    int right = iMau * B.iTu;

    if (left > right) return 1;
    if (left < right) return -1;
    return 0;
}
