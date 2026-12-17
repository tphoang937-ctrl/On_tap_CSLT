// b) Cho một mảng gồm n số nguyên. Hãy viết chương trình tìm số chính phương lớn nhất trong mảng.
//  Sài lại câu a
#include <iostream>
#include <cmath>
using namespace std;
bool socp(int n)
{
    int x = sqrt(n);
    return x * x == n;
}
int maxcp(int n, int a[])
{
    int max = -1;
    for (int i = 0; i < n; i++)
        if (socp(a[i]) && a[i] > max)
            max = a[i];
    return max;
}
int main()
{
    int n = 5, a[5] = {5, 7, 9, 16, 25};
    cout << "Số chính phương lớn nhất trong mảng là: " << maxcp(n, a) << endl;
    return 0;
}