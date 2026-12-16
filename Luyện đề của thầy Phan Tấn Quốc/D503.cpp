/*
Câu 3. (2,0 điểm)
a. Viết hàm đệ quy đếm số lượng chữ số chẵn của một số nguyên dương n.
   Ví dụ: n = 2026 thì kết quả là 4.
b. Hệ số nhị thức (số tổ hợp) C(n, k) được định nghĩa như sau:
   - C(n, 0) = 1, C(n, n) = 1 với mọi n >= 0;
   - C(n, k) = C(n-1, k-1) + C(n-1, k) với 0 < k < n.
   Viết hàm đệ quy tính hệ số nhị thức C(n, k) theo định nghĩa trên.
   Ví dụ: n = 5, k = 3 thì C(5, 3) = 10.
*/
#include <iostream>
using namespace std;
int demchusochan(int n)
{
    if (n == 0)
        return 0;
    int last_digit = n % 10;
    if (last_digit % 2 == 0)
        return 1 + demchusochan(n / 10);
    return demchusochan(n / 10);
}
int C(int n, int k)
{
    if (k < 0 || k > n)
        return 0;
    if (k == 0 || k == n)
        return 1;
    return C(n - 1, k - 1) + C(n - 1, k);
}
int main()
{
    int x, n, k;
    cout << "Nhap so nguyen duong n (cau a): ";
    cin >> x;
    cout << "So chu so chan: " << demchusochan(x) << endl;

    cout << "Nhap n va k (cau b): ";
    cin >> n >> k;
    cout << "C(" << n << ", " << k << ") = " << C(n, k) << endl;
    return 0;
}
