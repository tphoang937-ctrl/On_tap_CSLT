/*
Câu 1. (2 điểm)
a) Viết chương trình nhập vào một số nguyên dương n. Hãy tính tổng các chữ số của số nguyên đó.
   Ví dụ: n = 2025 thì kết quả là 9.
*/
// a.
#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    cout << "Nhập n: ";
    cin >> n;
    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }
    cout << "Tổng các chữ số của " << n << " là: " << sum << endl;
    return 0;
}
// b.
/*
b) Hãy cho biết kết quả của đoạn chương trình sau:
   int main()
   {
   int ar[] = {12,10,11,18,13,6}, *p;
   p = &ar[0];   printf("%d ", *p);
   p = &ar[3];   printf("%d ", *p);
   *p = *p + 100;printf("%d ", ar[3]);
   p = p - 2;    printf("%d ", *p);
   return 0;
   }

Ở dòng đầu tiên, nó hỏi vị trí đầu tiên của dãy => 12
Ở dòng thứ hai, nó hỏi vị trí thứ 4 của dãy => 18
Ở dòng thứ ba, nó cộng 100 vào giá trị tại vị trí thứ 4 của dãy => 118
Ở dòng thứ tư, nó hỏi vị trí thứ 2 của dãy => 10
Vậy kết quả in ra sẽ là: 12 18 118 10
*/