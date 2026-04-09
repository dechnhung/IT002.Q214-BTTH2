#include "ThoiGian.h"
#include <iostream>
using namespace std;
int main() {
	ThoiGian t;
	t.Nhap();
	cout << "Thoi gian ban dau la: ";
	t.Xuat();
	t.TinhCongThemMotGiay();	
	cout << "\nCong them mot giay: ";
	t.Xuat();
	return 0;
}