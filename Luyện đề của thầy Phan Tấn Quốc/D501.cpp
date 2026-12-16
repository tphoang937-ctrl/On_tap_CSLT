/*
Câu 1. (2,0 điểm)
Cho mảng một chiều chứa n số nguyên a[0], a[1], ..., a[n-1]. Hãy viết chương trình thực hiện các công việc sau:
a. Nhập mảng, xuất mảng.
b. Tìm giá trị lớn nhất của mảng.
c. Sắp xếp các phần tử của mảng theo chiều tăng dần.
d. Đếm xem mảng này có bao nhiêu số a[i] mà tồn tại cặp số a[j], a[k] sao cho a[j] + a[k] = a[i] với i != j, i != k, j != k (0 <= i, j, k < n).
   Ví dụ: mảng gồm 7 số: 5 4 1 -6 1 3 2 thì kết quả bằng 4.
*/
#include <iostream>
using namespace std;

const int MAXN = 10000;

void nhap(int a[], int &n);
void xuat(int a[], int n);
int timMax(int a[], int n);
void hoanVi(int &x, int &y);
void sapXepTang(int a[], int n);
int demTongHaiSo(int a[], int n);

int main()
{
    int a[MAXN], n;
    nhap(a, n);
    cout << "Mang vua nhap: ";
    xuat(a, n);
    cout << "Gia tri lon nhat: " << timMax(a, n) << endl;
    sapXepTang(a, n);
    cout << "Mang sap xep tang dan: ";
    xuat(a, n);
    cout << "Ket qua cau d: " << demTongHaiSo(a, n) << endl;
    return 0;
}

void nhap(int a[], int &n)
{
    cout << "Nhap n: ";
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> a[i];
}

void xuat(int a[], int n)
{
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}

int timMax(int a[], int n)
{
    int maxVal = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > maxVal)
            maxVal = a[i];
    return maxVal;
}

void hoanVi(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}

void sapXepTang(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] > a[j])
                hoanVi(a[i], a[j]);
}

int demTongHaiSo(int a[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
    {
        bool found = false;
        for (int j = 0; j < n - 1 && !found; j++)
        {
            if (j == i)
                continue;
            for (int k = j + 1; k < n; k++)
            {
                if (k == i)
                    continue;
                if (a[j] + a[k] == a[i])
                {
                    found = true;
                    break;
                }
            }
        }
        if (found)
            dem++;
    }
    return dem;
}
