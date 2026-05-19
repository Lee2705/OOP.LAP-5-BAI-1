#pragma once
#include "NhanVien.h"
class NhanVienVanPhong : public NhanVien {
private:
	int SoNgayLamViec;
public:
	void Nhap() override{
		NhanVien::Nhap();
		cout << "Nhap so ngay lam viec: ";
		cin >> SoNgayLamViec;
	}
	double TinhLuongCoBan() override {
		return SoNgayLamViec * 100000;
	}
};