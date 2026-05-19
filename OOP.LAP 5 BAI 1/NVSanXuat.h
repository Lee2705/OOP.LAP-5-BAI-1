#pragma once
#include "NhanVien.h"
class NhanVienSanXuat : public NhanVien {
private:
	int LuongCanBan;
	int SoSanPham;
public:
	void Nhap() override{
		NhanVien::Nhap();
		cout << "Nhap luong can ban: ";
		cin >> LuongCanBan;
		cout << "Nhap so san pham: ";
		cin >> SoSanPham;
	}
	double TinhLuongCoBan() override {
		return (LuongCanBan + SoSanPham * 5);
	}
};
