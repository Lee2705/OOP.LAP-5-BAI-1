#pragma once
#include <iostream>
#include <string>
#include <cstdio>
using namespace std;

class NhanVien {
protected:
	string HoTen;
	string NgaySinh;
public:
	virtual void Nhap() {
		cin.ignore();
		cout << "Nhap ten: ";
		getline(cin, HoTen);
		cout << "Nhap ngay sinh theo cu phap (xx/yy/zz): ";
		getline(cin, NgaySinh);
	}

	virtual double TinhLuongCoBan() = 0;
	virtual void Xuat() {
		cout << HoTen << " " << NgaySinh << " " << TinhLuongCoBan() << endl;
	}

	string getNgaySinh() {
		return NgaySinh;
	}
	static bool LonTuoiHon(string a, string b) {
		int d1, m1, y1;
		int d2, m2, y2;

		sscanf(a.c_str(), "%d/%d/%d", &d1, &m1, &y1);
		sscanf(b.c_str(), "%d/%d/%d", &d2, &m2, &y2);

		if (y1 != y2) return y1 < y2;
		if (m1 != m2) return m1 < m2;
		return d1 < d2;
	}
	virtual ~NhanVien() {}
};

