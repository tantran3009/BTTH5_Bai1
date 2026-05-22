//====================== main.cpp ======================
#include <iostream>
#include <iomanip>
#include "CongTy.h"

using namespace std;

int main() {

    cout << fixed << setprecision(0);

    CongTy ct;

    ct.Nhap();

    ct.Xuat();

    cout << fixed << setprecision(0);

    cout << "\nTong luong cong ty phai tra: ";
    cout << ct.TongLuong() << endl;

    cout << "\n===== NV SAN XUAT LUONG THAP NHAT =====\n";

    NVSanXuat* sx =
        ct.NVSanXuatLuongThapNhat();

    if (sx != nullptr)
        sx->Xuat();
    else
        cout << "Khong co nhan vien san xuat!\n";

    cout << "\n===== NV VAN PHONG LON TUOI NHAT =====\n";

    NVVanPhong* vp =
        ct.NVVanPhongLonTuoiNhat();

    if (vp != nullptr)
        vp->Xuat();
    else
        cout << "Khong co nhan vien van phong!\n";

    return 0;
}