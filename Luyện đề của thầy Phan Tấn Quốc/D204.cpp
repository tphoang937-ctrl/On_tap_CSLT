/*
Cho chuỗi s chứa các ký tự chữ cái và khoảng trắng.
Đầu chuỗi và cuối chuỗi không có khoảng trắng,
giữa các từ có đúng một khoảng trắng. Viết chương trình thực hiện:
a. Đếm số ký tự của mỗi từ trong chuỗi s.
b. Tách một từ bên phải của chuỗi s. //nên dùng strtok() xong so sánh với số lượng từ của chuỗi s.
Ví dụ: s = “The Python programming language is easy to learn and deploy applications”.
Kết quả câu a: 3 6 11 8 2 4 2 5 3 6 12.
Kết quả câu b: applications.
*/
#include <iostream>
#include <cstring>
using namespace std;
void demtukitu(char s[]);
char *tachmottubencuoi(char s[]);
int main()
{
    char s[256] = "The Python programming language is easy to learn and deploy applications";
    cout << "Kết quả câu a: ";
    demtukitu(s);
    cout << "Kết quả câu b: " << tachmottubencuoi(s) << endl;
    return 0;
}
void demtukitu(char s[])
{
    int dem = 0;
    int n = strlen(s);
    for (int i = 0; i < n; i++)
    {
        if (s[i] != ' ')
            dem++;
        else
        {
            cout << dem << ' ';
            dem = 0;
        }
    }
    cout << dem << endl;
}
char *tachmottubencuoi(char s[])
{
    return strrchr(s, ' ') + 1;
}