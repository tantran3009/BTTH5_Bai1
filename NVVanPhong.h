//====================== NVVanPhong.h ======================
#pragma once
#include "NhanVien.h"

class NVVanPhong : public NhanVien {
private:
    int soNgayLam;

public:
    void Nhap();
    void Xuat() const;

    double TinhLuong();
};