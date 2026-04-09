#include "SoPhuc.h"
#include <iostream>
using namespace std;
void SoPhuc::Nhap() {
	cout << "Nhap phan thuc: ";
	cin >> fThuc;
	cout << "Nhap phan ao: ";
	cin >> fAo;
}
void SoPhuc::Xuat() {
	cout << fThuc;
	if (fAo == 0) return;
	if (fAo > 0) cout << " + " << fAo << "i";
	else cout << " - " << -fAo << "i";
}
SoPhuc SoPhuc::Tong(const SoPhuc& sp) {
	SoPhuc kq;
	kq.fThuc = fThuc + sp.fThuc;
	kq.fAo = fAo + sp.fAo;
	return kq;
}
SoPhuc SoPhuc::Hieu(const SoPhuc& sp) {
	SoPhuc kq;
	kq.fThuc = fThuc - sp.fThuc;
	kq.fAo = fAo - sp.fAo;
	return kq;
}
SoPhuc SoPhuc::Tich(const SoPhuc& sp) {
	SoPhuc kq;
	kq.fThuc = fThuc * sp.fThuc - fAo * sp.fAo;
	kq.fAo = fThuc * sp.fAo + fAo * sp.fThuc;
	return kq;
}
SoPhuc SoPhuc::Thuong(const SoPhuc& sp) {
	SoPhuc kq;
	float m = sp.fThuc * sp.fThuc + sp.fAo * sp.fAo;
	// kiểm tra chia cho 0
	if (fabs(m) < 1e-6) {
		cout << "Khong the chia cho so phuc ";
		kq.fThuc = 0;
		kq.fAo = 0;
		return kq;
	}
	kq.fThuc = (fThuc * sp.fThuc + fAo * sp.fAo) / m;
	kq.fAo = (fAo * sp.fThuc - fThuc * sp.fAo) / m;
	return kq;
}