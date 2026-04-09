#pragma once
class PhanSo {
private:
	int iTu, iMau;
public:
	void Nhap();
	void Xuat();
	void RutGon();
	PhanSo Tong(PhanSo ps);
	PhanSo Hieu(PhanSo ps);
	PhanSo Tich(PhanSo ps);
	PhanSo Thuong(PhanSo ps);
	int SoSanh(PhanSo ps);		// 1: >, 0: =, -1: <
};

