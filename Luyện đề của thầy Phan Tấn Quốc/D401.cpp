/*
Câu 1. (2,0 điểm)
a. Cho số nguyên dương n. Viết hàm tìm số nguyên tố thứ n.
   Ví dụ: n = 7 thì kết quả là 17 (dãy các số nguyên tố: 2, 3, 5, 7, 11, 13, 17, 19, 23,...)
b. Dãy số Pell P[n] được định nghĩa như sau: P[0] = 0, P[1] = 1, P[n] = 2 * P[n-1] + P[n-2] với n > 1.
    Hãy viết hàm tìm k + 1 số hạng đầu tiên của dãy số Pell.
   Ví dụ: khi k = 7 thì kết quả câu b là: 0 1 2 5 12 29 70 169 //Dùng mảng để lưu các số hạng của dãy số Pell.
*/
#include <iostream>
using namespace std;
// a
int ngto(int n)
{
    if (n < 2)
        return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}
void nguyenTo(int n)
{
    int dem = 0;
    for (int i = 2;; i++)
    {
        if (ngto(i))
        {
            cout << i << endl;
            dem++;
        }
        if (dem == n)
            break;
    }
}
// b
void pell(int k)
{
    if (k < 0 || k >= 100)
        return;
    long long P[100];
    P[0] = 0;
    P[1] = 1;
    for (int i = 2; i <= k; i++)
        P[i] = 2 * P[i - 1] + P[i - 2];
    for (int i = 0; i <= k; i++)
        cout << P[i] << " ";
    cout << endl;
}
int main()
{
    int n, k;
    cin >> n >> k;
    nguyenTo(n);
    pell(k);
    return 0;
}