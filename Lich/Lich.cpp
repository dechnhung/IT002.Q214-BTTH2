#include "Lich.h"
#include <iostream>
using namespace std;

void Lich::Nhap() {
	int x;
	cout << "Nhap nam (chi tinh tu cong nguyen): ";
	do {
		cin >> x;
	} while (x <= 0);
	iNam = x;
	cout << "Nhap thang: ";
	do {
		cin >> x;
	} while (x <= 0 || x > 12);
	iThang = x;
	cout << "Nhap ngay: ";
	if (iThang == 2) {
		if ((iNam % 4 == 0 && iNam % 100 != 0) || (iNam % 400 == 0)) {
			do {
				cin >> x;
			} while (x <= 0 || x > 29);
		}
		else {
			do {
				cin >> x;
			} while (x <= 0 || x > 28);
		}
	}
	else if (iThang == 4 || iThang == 6 || iThang == 9 || iThang == 11) {
		do {
			cin >> x;
		} while (x <= 0 || x > 30);
	}
	else {
		do {
			cin >> x;
		} while (x <= 0 || x > 31);
	}
	iNgay = x;
}

void Lich::Xuat() {
	cout << "Ngay ke tiep la: " << iNgay << "/" << iThang << "/" << iNam << endl;
}

void Lich::NgayThangNamTiepTheo() {
	int DayNum;
	if (iThang == 2) {
		if ((iNam % 4 == 0 && iNam % 100 != 0) || (iNam % 400 == 0)) {
			DayNum = 29;
		}
		else {
			DayNum = 28;
		}
	}
	else if (iThang == 4 || iThang == 6 || iThang == 9 || iThang == 11) {
		DayNum = 30;
	}
	else {
		DayNum = 31;
	}

	if (iNgay < DayNum) {
		iNgay++;
	}
	else if (iThang < 12) {
		iNgay = 1;
		iThang++;
	}
	else {
		iNgay = 1;
		iThang = 1;
		iNam++;
	}
}