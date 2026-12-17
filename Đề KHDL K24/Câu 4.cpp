/*
Câu 4. (2 điểm)
Viết chương trình gồm các yêu cầu:
a) Khai báo cấu trúc phân số có tên là PhanSo; trong đó tử số và mẫu số là các số nguyên dương. Hãy viết hàm nhập và xuất phân số theo mô tả sau:
   void nhap(PhanSo &ps)
   void xuat(PhanSo ps)
b) Tính hiệu hai phân số và in kết quả ở dạng phân số tối giản.
*/
#include <iostream>
using namespace std;
struct PhanSo
{
    int tu, mau;
};
void nhap(PhanSo &ps);
void xuat(PhanSo ps);
PhanSo hieu(PhanSo ps1, PhanSo ps2);
PhanSo toigian(PhanSo &ps);
int main()
{
    PhanSo ps1, ps2, ps3;
    nhap(ps1);
    nhap(ps2);
    ps3 = hieu(ps1, ps2);
    cout << "Hiệu hai phân số là: ";
    xuat(toigian(ps3));
    return 0;
}
void nhap(PhanSo &ps)
{
    cout << "Nhập tử số: ";
    cin >> ps.tu;
    cout << "Nhập mẫu số: ";
    cin >> ps.mau;
}
void xuat(PhanSo ps)
{
    cout << ps.tu << "/" << ps.mau << endl;
}
int ucln(int a, int b)
{
    if (b == 0)
        return a;
    return ucln(b, a % b);
}
PhanSo hieu(PhanSo ps1, PhanSo ps2)
{
    PhanSo ps3;
    ps3.tu = ps1.tu * ps2.mau - ps2.tu * ps1.mau;
    ps3.mau = ps1.mau * ps2.mau;
    return ps3;
}
PhanSo toigian(PhanSo &ps)
{
    int u = ucln(ps.tu, ps.mau);
    ps.tu /= u;
    ps.mau /= u;
    return ps;
}