//====================== NhanVien.h ======================
#pragma once
#include <iostream>
#include <string>

using namespace std;

class NhanVien {
protected:
    string hoTen;
    string ngaySinh;
    double luong;

public:
    virtual ~NhanVien();

    virtual void Nhap();
    virtual void Xuat() const;

    virtual double TinhLuong() = 0;

    double GetLuong() const;
    string GetNgaySinh() const;
};