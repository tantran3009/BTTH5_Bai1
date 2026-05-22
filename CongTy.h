//====================== CongTy.h ======================
#pragma once
#include <vector>

#include "NVSanXuat.h"
#include "NVVanPhong.h"

class CongTy {
private:
    vector<NhanVien*> dsNhanVien;

public:
    ~CongTy();

    void Nhap();
    void Xuat();

    double TongLuong();

    NVSanXuat* NVSanXuatLuongThapNhat();

    NVVanPhong* NVVanPhongLonTuoiNhat();
};