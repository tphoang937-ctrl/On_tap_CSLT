/*
Câu 3. (2,0 điểm)
Cho chuỗi s chứa các ký tự chữ cái và ký tự khoảng trắng
(giả thiết đầu chuỗi và cuối chuỗi không có ký tự khoảng trắng,
giữa các từ của chuỗi có một ký tự khoảng trắng).
Viết các hàm thực hiện các công việc sau:
a. Đếm số lượng ký tự mỗi từ.
b. Tìm một từ có nhiều ký tự nhất.
   Ví dụ: Chuỗi s là "ChatGPT provides excellent support for research as well as many other tasks"
   - Kết quả câu a: 7 8 9 7 3 8 2 4 2 4 5 5
   - Kết quả câu b: excellent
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
