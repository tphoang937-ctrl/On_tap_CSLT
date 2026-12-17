// c) Hãy viết chương trình nhập vào một số nguyên dương N. Tìm tất cả các bộ ba số nguyên dương (x, y, z) thỏa mãn: x^2 + y^2 = z^2 với x, y, z <= N.
#include <iostream>
using namespace std;
int main()
{
    int N;
    cout << "Nhập N: ";
    cin >> N;
    cout << "Các bộ ba số thỏa mãn là: " << endl;
    for (int z = 1; z <= N; z++)
        for (int x = 1; x <= z; x++)
            for (int y = x; y <= z; y++)
                if (x * x + y * y == z * z)
                    cout << "(" << x << ", " << y << ", " << z << ")" << endl;
    return 0;
}