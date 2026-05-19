#include <iostream>
#include <vector>
#include "NVVanPhong.h"
#include "NVSanXuat.h"
using namespace std;

int main() {
	int n;
	cout << "Nhap so nha  vien: ";
	cin >> n;

	vector<NhanVien*> ds;

	for (int i = 0; i < n; i++) {
		int loai;
		cout << "\n1.San xuat | 2. Van phong: ";
		cin >> loai;
		NhanVien* nv;

		if (loai == 1) {
			nv = new NhanVienSanXuat();
		}
		else {
			nv = new NhanVienVanPhong();
		}
		nv->Nhap();
		ds.push_back(nv);
	}
	cout << "\n=== DANH SACH ===\n";
	for (auto nv : ds) {
		nv->Xuat();
	}

	double tong = 0;
	for (auto nv : ds) {
		tong += nv->TinhLuongCoBan();
	}
	cout << "\nTong luong: " << tong << endl;

	double minLuong = 1e18;
	NhanVienSanXuat* nvMin = nullptr;

	for (auto nv : ds) {
		NhanVienSanXuat* sx = dynamic_cast<NhanVienSanXuat*>(nv);
		if (sx) {
			if (sx->TinhLuongCoBan() < minLuong) {
				minLuong = sx->TinhLuongCoBan();
				nvMin = sx;
			}
		}
	}
	if (nvMin) {
		cout << "\nNV san xuat luong thap nhat: \n";
		nvMin->Xuat();
	}
	NhanVienVanPhong* lonTuoi = nullptr;

	for (auto nv : ds) {
		NhanVienVanPhong* vp = dynamic_cast<NhanVienVanPhong*>(nv);
		if (vp) {
			if (lonTuoi == nullptr ||
				NhanVien::LonTuoiHon(vp->getNgaySinh(), lonTuoi->getNgaySinh())) {

				lonTuoi = vp;
			}
		}
	}

	if (lonTuoi) {
		cout << "\nNV van phong lon tuoi nhat:\n";
		lonTuoi->Xuat();
	}

	for (auto nv : ds) {
		delete nv;
	}
	return 0;
}