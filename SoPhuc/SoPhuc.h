#pragma once
class SoPhuc {
private:
	float fThuc, fAo;
public:
	void Nhap();
	void Xuat();
	SoPhuc Tong(const SoPhuc& sp);
	SoPhuc Hieu(const SoPhuc& sp);
	SoPhuc Tich(const SoPhuc& sp);	
	SoPhuc Thuong(const SoPhuc& sp);
};

