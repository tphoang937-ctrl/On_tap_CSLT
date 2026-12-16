/*
Câu 4. (2,0 điểm)
Cho chuỗi s chỉ chứa các ký tự chữ cái và ký tự khoảng trắng. Giả thiết đầu chuỗi, cuối chuỗi và giữa các từ có thể có một hoặc nhiều ký tự khoảng trắng.
a. Viết hàm đếm số lượng ký tự của mỗi từ trong chuỗi.
b. Viết hàm tìm một từ dài nhất.
   Ví dụ: chuỗi s là "   programming   is   an   art   "
   - Kết quả câu a: 11 2 2 3
   - Kết quả câu b: "programming"
*/
#include <iostream>
#include <string>
using namespace std;
void demtukitu(string s);
string tudainhat(string s);
int main()
{
    string s;
    cout << "Nhap chuoi s: ";
    getline(cin, s);
    cout << "Ket qua cau a: ";
    demtukitu(s);
    cout << "Ket qua cau b: " << tudainhat(s) << endl;
    return 0;
}
void demtukitu(string s)
{
    int dem = 0, n = s.length();
    for (int i = 0; i < n; i++)
    {
        if (s[i] != ' ')
            dem++;
        else if (dem > 0)
        {
            cout << dem << " ";
            dem = 0;
        }
    }
    if (dem > 0)
        cout << dem;
    cout << endl;
}
string tudainhat(string s)
{
    int dem = 0, max = 0, vitri = 0, n = s.length();
    for (int i = 0; i < n; i++)
    {
        if (s[i] != ' ')
            dem++;
        else
        {
            if (dem > max)
            {
                max = dem;
                vitri = i - dem;
            }
            dem = 0;
        }
    }
    if (dem > max)
    {
        max = dem;
        vitri = n - dem;
    }
    return s.substr(vitri, max);
}