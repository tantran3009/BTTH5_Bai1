//====================== NVVanPhong.cpp ======================
#include "NVVanPhong.h"

void NVVanPhong::Nhap() {

    NhanVien::Nhap();

    do {
        cout << "Nhap so ngay lam: ";
        cin >> soNgayLam;

        if (cin.fail() || soNgayLam < 0) {

            cin.clear();
            cin.ignore(1000, '\n');

            cout << "So ngay lam khong hop le! Nhap lai.\n";
        }

    } while (soNgayLam < 0);
}

double NVVanPhong::TinhLuong() {

    luong =
        soNgayLam * 100000;

    return luong;
}

void NVVanPhong::Xuat() const {

    cout << "\n===== NHAN VIEN VAN PHONG =====\n";

    NhanVien::Xuat();

    cout << "So ngay lam: "
         << soNgayLam << endl;
}