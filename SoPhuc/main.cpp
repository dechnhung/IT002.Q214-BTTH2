#include "SoPhuc.h"
#include <iostream>
using namespace std;
int main() {
	SoPhuc sp1, sp2;
	cout << "Nhap so phuc thu nhat:\n";
	sp1.Nhap();
	cout << "Nhap so phuc thu hai:\n";
	sp2.Nhap();
	cout << "Tong: ";
	sp1.Tong(sp2).Xuat();
	cout << "\nHieu: ";
	sp1.Hieu(sp2).Xuat();
	cout << "\nTich: ";
	sp1.Tich(sp2).Xuat();
	cout << "\nThuong: ";
	sp1.Thuong(sp2).Xuat();
	return 0;
}