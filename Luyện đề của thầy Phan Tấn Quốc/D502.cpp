/*
Câu 2. (2,0 điểm)
Trong mặt phẳng tọa độ Oxy, cho dãy n tam giác T[0], T[1], ..., T[n-1], mỗi tam giác biết tọa độ của ba đỉnh; hoành độ, tung độ các đỉnh của tam giác là các số nguyên.
- Khoảng cách giữa hai điểm A(xa, ya) và B(xb, yb): AB = sqrt((xb - xa)^2 + (yb - ya)^2)
- Diện tích tam giác có độ dài 3 cạnh a, b, c (Heron): S = sqrt(p * (p - a) * (p - b) * (p - c)) với p = (a + b + c) / 2
Yêu cầu sử dụng kiểu dữ liệu có cấu trúc:
struct Point {
    int x;
    int y;
};
struct Triangle {
    Point A;
    Point B;
    Point C;
};
Hãy viết chương trình thực hiện các công việc sau:
a. Nhập số nguyên dương n, nhập tọa độ các đỉnh của mỗi tam giác T[i] với i = 0..n-1.
b. Đếm xem trong dãy n tam giác trên có bao nhiêu tam giác mà cả ba đỉnh của nó đều thuộc về góc phần tư thứ nhất (hoành độ > 0 và tung độ > 0).
c. Tính tổng diện tích của n tam giác trên.
   Ví dụ: n = 5
   -4 -1 -3 -3 -2 -1
    2  1  4  3  5  1
   -1  4  0  1  1  4
    2 -5  2 -3  3 -5
    4  5  7  7  9  5
   - Kết quả câu b: 2
   - Kết quả câu c: 14
*/
#include <iostream>
#include <cmath>
using namespace std;

int main()
{

    return 0;
}
