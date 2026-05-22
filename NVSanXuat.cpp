//====================== NVSanXuat.cpp ======================
#include "NVSanXuat.h"
#include <iomanip>

void NVSanXuat::Nhap() {

    NhanVien::Nhap();

    do {
        cout << "Nhap luong can ban: ";
        cin >> luongCanBan;

        if (cin.fail() || luongCanBan < 0) {

            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Luong khong hop le! Nhap lai.\n";
        }

    } while (luongCanBan < 0);

    do {
        cout << "Nhap so san pham: ";
        cin >> soSanPham;

        if (cin.fail() || soSanPham < 0) {

            cin.clear();
            cin.ignore(1000, '\n');

            cout << "So san pham khong hop le! Nhap lai.\n";
        }

    } while (soSanPham < 0);
}

double NVSanXuat::TinhLuong() {

    luong =
        luongCanBan +
        soSanPham * 5000;

    return luong;
}

void NVSanXuat::Xuat() const {

    cout << "\n===== NHAN VIEN SAN XUAT =====\n";

    NhanVien::Xuat();

    cout << fixed << setprecision(0);

cout << "Luong can ban: "
     << luongCanBan << endl;

    cout << "So san pham: "
         << soSanPham << endl;
}