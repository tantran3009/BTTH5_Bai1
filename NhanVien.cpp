#include "NhanVien.h"
#include <limits>
#include <iomanip>
NhanVien::~NhanVien() {

}

// Kiem tra nam nhuan
bool NamNhuan(int nam) {

    return (nam % 400 == 0 ||
           (nam % 4 == 0 && nam % 100 != 0));
}

// Kiem tra ngay hop le
bool HopLe(string s) {

    // dd/mm/yyyy = 10 ky tu
    if (s.length() != 10)
        return false;

    // Kiem tra dau /
    if (s[2] != '/' || s[5] != '/')
        return false;

    // Kiem tra cac ky tu so
    for (int i = 0; i < s.length(); i++) {

        if (i == 2 || i == 5)
            continue;

        if (!isdigit(s[i]))
            return false;
    }

    int ngay =
        stoi(s.substr(0, 2));

    int thang =
        stoi(s.substr(3, 2));

    int nam =
        stoi(s.substr(6, 4));

    if (nam <= 0)
        return false;

    if (thang < 1 || thang > 12)
        return false;

    int soNgayTrongThang[] =
    {31,28,31,30,31,30,31,31,30,31,30,31};

    int maxNgay =
        soNgayTrongThang[thang - 1];

    if (thang == 2 && NamNhuan(nam))
        maxNgay = 29;

    if (ngay < 1 || ngay > maxNgay)
        return false;

    return true;
}

void NhanVien::Nhap() {

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    do {
        cout << "Nhap ho ten: ";
        getline(cin, hoTen);

        if (hoTen.empty())
            cout << "Ho ten khong hop le! Nhap lai.\n";

    } while (hoTen.empty());

    do {
        cout << "Nhap ngay sinh (dd/mm/yyyy): ";
        getline(cin, ngaySinh);

        if (!HopLe(ngaySinh))
            cout << "Ngay sinh khong hop le! Nhap lai.\n";

    } while (!HopLe(ngaySinh));
}

void NhanVien::Xuat() const {

    cout << "Ho ten: "
         << hoTen << endl;

    cout << "Ngay sinh: "
         << ngaySinh << endl;

    cout << fixed << setprecision(0);

cout << "Luong: "
     << luong << endl;
}

double NhanVien::GetLuong() const {
    return luong;
}

string NhanVien::GetNgaySinh() const {
    return ngaySinh;
}