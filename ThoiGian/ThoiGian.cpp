#include "ThoiGian.h"
#include <iostream>
using namespace std;
void ThoiGian::Nhap() {
	cout << "Nhap gio (he 24 gio): "; 
	do {
		cin >> iGio;
	} while (iGio < 0 || iGio > 23);
	cout << "Nhap phut: "; 
	do {
		cin >> iPhut;
	} while (iPhut < 0 || iPhut > 59);
	cout << "Nhap giay: "; 
	do {
		cin >> iGiay;
	} while (iGiay < 0 || iGiay > 59);
}
void ThoiGian::Xuat() {
	cout << iGio << "h " << iPhut << "m " << iGiay << "s";
}
void ThoiGian::TinhCongThemMotGiay() {
	iGiay++;
	if (iGiay == 60) {
		iGiay = 0;
		iPhut++;	
	}
	if (iPhut == 60) {
		iPhut = 0;
		iGio++;
	}
	if (iGio == 24) {
		iGio = 0;
	}
}