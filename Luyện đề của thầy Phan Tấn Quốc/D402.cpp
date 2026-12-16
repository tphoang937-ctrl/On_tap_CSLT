/*
Câu 2. (2,0 điểm)
Cho mảng một chiều a chứa n số nguyên dương a[0], a[1], ..., a[n-1] (n < 10000). Hãy viết chương trình thực hiện các công việc sau:
a. Nhập mảng a.
b. Tìm giá trị lớn nhất của mảng a.
c. Tính tổng các chữ số của tất cả các số trong mảng a.
d. Đếm xem trong mảng có bao nhiêu cặp số a[i], a[j] mà i < j và a[i] + a[j] = s với s là một số nguyên.
   Ví dụ: n = 8; dãy số: 10 11 25 103 10 122 4 3
   - Kết quả câu b: 122
   - Kết quả câu c: 27
   - Kết quả câu d: với s = 14 thì kết quả là 3
*/
#include <iostream>
using namespace std;
void nhapmang(int a[], int &n);
void xuatmang(int a[], int n);
int timmax(int a[], int n);
int tongchuso(int a[], int n);
int demcap(int a[], int n, int s);

int main()
{
    int a[10000], n, s;
    nhapmang(a, n);
    xuatmang(a, n);
    cout << "Ket qua cau b: " << timmax(a, n) << endl;
    cout << "Ket qua cau c: " << tongchuso(a, n) << endl;
    cout << "Nhap so nguyen s: ";
    cin >> s;
    cout << "Ket qua cau d: " << demcap(a, n, s) << endl;
    return 0;
}
void nhapmang(int a[], int &n)
{
    cout << "Nhap so luong phan tu n: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << "Nhap phan tu a[" << i << "]: ";
        cin >> a[i];
    }
}
void xuatmang(int a[], int n)
{
    cout << "Mang vua nhap la: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    cout << endl;
}
int timmax(int a[], int n)
{
    int max = a[0];
    for (int i = 1; i < n; i++)
        if (a[i] > max)
            max = a[i];
    return max;
}
int tongchuso(int a[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        int x = a[i];
        while (x > 0)
        {
            sum += x % 10;
            x /= 10;
        }
    }
    return sum;
}
int demcap(int a[], int n, int s)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            if (a[i] + a[j] == s)
                count++;
    return count;
}