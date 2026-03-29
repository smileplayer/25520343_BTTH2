#include <iostream>
#include <cmath> // Chứa hàm round
#include "SoPhuc.h"

using namespace std;

// Hàm làm tròn số thực đến 4 chữ số thập phân
// Input: double x - số cần làm tròn
// Output: double - số đã làm tròn
// Ý tưởng:
// - Nhân x với 10000
// - Làm tròn đến hàng đơn vị (round)
// - Chia lại cho 10000
double format(double x)
{
    return round(x * 10000) / 10000;
}

// Phương thức nhập số phức (có kiểm tra lỗi nhập)
// Input: dữ liệu từ bàn phím
// Output: không có (gán giá trị cho thuộc tính)
void SoPhuc::Nhap()
{
    while (true) // Lặp đến khi nhập hợp lệ
    {
        cout << "Nhap phan thuc: ";
        cin >> iThuc;

        // Kiểm tra nếu phần thực hợp lệ (chữ là lỗi)
        if (cin.fail())
        {
            cin.clear(); // Xóa trạng thái lỗi
            cin.ignore(1000, '\n'); // Xóa dữ liệu sai
            cout << "\nSo ban nhap khong hop le, vui long nhap lai.\n";
            continue; // Sai thì nhập lại
        }

        cout << "Nhap phan ao: ";
        cin >> iAo;

        // Kiểm tra nếu phần ảo hợp lệ (chữ là lỗi)
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "\nSo ban nhap khong hop le, vui long nhap lai.\n";
            continue; // Sai thì nhập lại
        }

        break; // Hợp lệ thì thoát
    }
}

// Xuất số phức (làm tròn đến 4 chữ số thập phân)
// Input: không có
// Output: Số phức in ra màn hình đúng định dạng
void SoPhuc::Xuat()
{
    // Xuất phần thực
    double temp = format(iThuc); // làm tròn phần thực và tránh thao tác trên dữ liệu gốc
    if (temp == 0)
    {
        temp = format(iAo); // Làm tròn phần ảo
        if (temp == 0) cout << "0\n"; // Nếu cả phần ảo và phần thực = 0, xuất 0
        else cout << format(iAo) << "i\n"; // Nếu chỉ có phần thực = 0, xuất phần ảo
        return;
    }
    cout << temp;

    // Xuất phần ảo
    temp = format(iAo); // Làm tròn phần ảo
    if (temp == 0) cout << '\n'; // Nếu phần ảo = 0, chỉ xuất phần thực
    else if (temp < 0) cout << " - " << -temp << "i\n"; // Nếu phần ảo < 0, in dạng "- bi"
    else cout << " + " << temp << "i\n"; // Nếu phần ảo > 0, in dạng "+ bi"
}

// Phương thức tính tổng hai số phức
// Input: SoPhuc B (để tính tổng với số phức gọi phương thức)
// Output: SoPhuc - tổng hai số phức
// Ý tưởng:
// - Cộng phần thực với phần thực
// - Cộng phần ảo với phần ảo
SoPhuc SoPhuc::TinhTong(const SoPhuc& B)
{
    SoPhuc temp;
    temp.iThuc = iThuc + B.iThuc;
    temp.iAo = iAo + B.iAo;
    return temp;
}

// Phương thức tính hiệu hai số phức
// Input: SoPhuc B (để tính hiệu với số phức gọi phương thức)
// Output: SoPhuc - hiệu hai số phức
// Ý tưởng:
// - Lấy phần thực trừ phần thực
// - Lấy phần ảo trừ phần ảo
SoPhuc SoPhuc::TinhHieu(const SoPhuc& B)
{
    SoPhuc temp;
    temp.iThuc = iThuc - B.iThuc;
    temp.iAo = iAo - B.iAo;
    return temp;
}

// Phương thức tính tích hai số phức
// Input: SoPhuc B (để tính tích với số phức gọi phương thức)
// Output: SoPhuc - tích hai số phức
// Ý tưởng:
// - Áp dụng công thức:
//   (a + bi)(c + di) = (ac - bd) + (ad + bc)i
SoPhuc SoPhuc::TinhTich(const SoPhuc& B)
{
    SoPhuc temp;
    temp.iThuc = iThuc * B.iThuc - iAo * B.iAo;
    temp.iAo = iThuc * B.iAo + iAo * B.iThuc;
    return temp;
}

// Phương thức tính thương hai số phức
// Input: SoPhuc B (tính thương), SoPhuc& kq (lưu kết quả)
// Output: bool - true nếu chia được, false nếu không
// Ý tưởng:
// - Tính mẫu: c^2 + d^2
// - Nếu mẫu = 0 → không chia được
// - Áp dụng công thức:
//   (a+bi)/(c+di) = [(ac+bd) + (bc-ad)i] / (c^2+d^2)
bool SoPhuc::TinhThuong(const SoPhuc& B, SoPhuc& kq)
{
    double mau = B.iThuc * B.iThuc + B.iAo * B.iAo;
    if (mau == 0) return false;

    kq.iThuc = (iThuc * B.iThuc + iAo * B.iAo) / mau;
    kq.iAo = (iAo * B.iThuc - iThuc * B.iAo) / mau;
    return true;
}

