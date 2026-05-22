//====================== CongTy.cpp ======================
#include "CongTy.h"

CongTy::~CongTy() {

    for (int i = 0; i < dsNhanVien.size(); i++) {
        delete dsNhanVien[i];
    }
}

void CongTy::Nhap() {

    int n;

    do {
        cout << "Nhap so nhan vien: ";
        cin >> n;

        if (cin.fail() || n <= 0) {

            cin.clear();
            cin.ignore(1000, '\n');

            cout << "So luong khong hop le! Nhap lai.\n";
        }

    } while (n <= 0);

    for (int i = 0; i < n; i++) {

        int loai;

        cout << "\n===== NHAN VIEN "
             << i + 1 << " =====\n";

        do {
            cout << "1. Nhan vien san xuat\n";
            cout << "2. Nhan vien van phong\n";
            cout << "Chon loai: ";

            cin >> loai;

            if (cin.fail() ||
                (loai != 1 && loai != 2)) {

                cin.clear();
                cin.ignore(1000, '\n');

                cout << "Lua chon khong hop le!\n";
            }

        } while (loai != 1 && loai != 2);

        NhanVien* nv = nullptr;

        if (loai == 1)
            nv = new NVSanXuat;
        else
            nv = new NVVanPhong;

        nv->Nhap();
        nv->TinhLuong();

        dsNhanVien.push_back(nv);
    }
}

void CongTy::Xuat() {

    cout << "\n========== DANH SACH NHAN VIEN ==========\n";

    for (int i = 0; i < dsNhanVien.size(); i++) {

        dsNhanVien[i]->Xuat();

        cout << "---------------------------------\n";
    }
}

double CongTy::TongLuong() {

    double tong = 0;

    for (int i = 0; i < dsNhanVien.size(); i++) {
        tong += dsNhanVien[i]->GetLuong();
    }

    return tong;
}

NVSanXuat* CongTy::NVSanXuatLuongThapNhat() {

    NVSanXuat* minNV = nullptr;

    for (int i = 0; i < dsNhanVien.size(); i++) {

        NVSanXuat* temp =
            dynamic_cast<NVSanXuat*>(dsNhanVien[i]);

        if (temp != nullptr) {

            if (minNV == nullptr ||
                temp->GetLuong() <
                minNV->GetLuong())
            {
                minNV = temp;
            }
        }
    }

    return minNV;
}

NVVanPhong* CongTy::NVVanPhongLonTuoiNhat() {

    NVVanPhong* maxNV = nullptr;

    for (int i = 0; i < dsNhanVien.size(); i++) {

        NVVanPhong* temp =
            dynamic_cast<NVVanPhong*>(dsNhanVien[i]);

        if (temp != nullptr) {

            if (maxNV == nullptr) {

                maxNV = temp;
            }
            else {

                string ns1 = temp->GetNgaySinh();
                string ns2 = maxNV->GetNgaySinh();

                int ngay1 = stoi(ns1.substr(0, 2));
                int thang1 = stoi(ns1.substr(3, 2));
                int nam1 = stoi(ns1.substr(6, 4));

                int ngay2 = stoi(ns2.substr(0, 2));
                int thang2 = stoi(ns2.substr(3, 2));
                int nam2 = stoi(ns2.substr(6, 4));

                bool lonTuoiHon = false;

                // Nam nho hon => lon tuoi hon
                if (nam1 < nam2)
                    lonTuoiHon = true;

                else if (nam1 == nam2) {

                    if (thang1 < thang2)
                        lonTuoiHon = true;

                    else if (thang1 == thang2) {

                        if (ngay1 < ngay2)
                            lonTuoiHon = true;
                    }
                }

                if (lonTuoiHon)
                    maxNV = temp;
            }
        }
    }

    return maxNV;
}