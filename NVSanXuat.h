//====================== NVSanXuat.h ======================
#pragma once
#include "NhanVien.h"

class NVSanXuat : public NhanVien {
private:
    double luongCanBan;
    int soSanPham;

public:
    void Nhap();
    void Xuat() const;

    double TinhLuong();
};