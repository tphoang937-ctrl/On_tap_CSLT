/*
Câu 4. (2,0 điểm)
Cho một chuỗi s chứa các ký tự chữ cái và ký tự khoảng trắng; giả thiết đầu chuỗi s và cuối chuỗi s không có ký tự khoảng trắng, giữa các từ của chuỗi s có một ký tự khoảng trắng. Hãy thực hiện các công việc sau:
a. Tìm chuỗi chứa một từ bên trái của chuỗi s (tức tìm từ đầu tiên của chuỗi s).
b. Tìm một từ trong chuỗi s có chiều dài dài nhất.
   Ví dụ: Chuỗi s là "ChatGPT provides excellent support for research as well as many other tasks"
   - Kết quả câu a: ChatGPT
   - Kết quả câu b: excellent
*/
#include <iostream>
#include <string>
#include <cstring>
using namespace std;
char *tachmottubentrai(char s[]);
string tudainhat(string s);
char *strrev(char *str);
int main()
{
    char s[256] = "ChatGPT provides excellent support for research as well as many other tasks";
    cout << "Kết quả câu a: " << tachmottubentrai(s) << endl;
    cout << "Kết quả câu b: " << tudainhat(s);
    cout << endl;
    return 0;
}
char *tachmottubentrai(char *s)
{
    return strrev(strrchr(strrev(s), ' ') + 1);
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
// Macbook ko có hàm strrev() nên tự viết lại hàm này (Hoàng Quốc Thái)
char *strrev(char *str)
{
    if (str == nullptr || *str == '\0')
        return str;
    char *start = str;
    char *end = str + strlen(str) - 1;
    while (start < end)
    {
        std::swap(*start, *end);
        start++;
        end--;
    }
    return str;
}