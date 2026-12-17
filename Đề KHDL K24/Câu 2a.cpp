// a) Viết hàm kiểm tra số chính phương.
#include <iostream>
#include <cmath>
using namespace std;
bool socp(int n)
{
    int x = sqrt(n);
    return x * x == n;
}