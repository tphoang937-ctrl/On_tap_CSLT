/*
Câu 3. (3 điểm)
Cho chuỗi ký tự S, giả thiết đầu và cuối chuỗi không có khoảng trắng và giữa các từ chỉ có duy nhất một khoảng trắng. Viết chương trình gồm các yêu cầu:
a) Đếm xem chuỗi S có bao nhiêu từ.
b) Xuất chuỗi S ở dạng chuẩn hóa; trong đó ký tự đầu tiên của mỗi từ được in hoa, các ký tự còn lại được in thường.
*/
#include <iostream>
#include <string>
using namespace std;
int demtu(string s);
string chuanhoa(string s);
int main()
{
    string s;
    cout << "Nhập chuỗi S: ";
    getline(cin, s);
    cout << "Số từ trong chuỗi S là: " << demtu(s) << endl;
    cout << "Chuỗi S sau khi chuẩn hóa: " << chuanhoa(s) << endl;
    return 0;
}
int demtu(string s)
{
    int dem = 1;
    for (int i = 0; i < s.length(); i++)
        if (s[i] == ' ')
            dem++;
    return dem;
}
string chuanhoa(string s)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (i == 0 || s[i - 1] == ' ')
            s[i] = toupper(s[i]);
        else
            s[i] = tolower(s[i]);
    }
    return s;
}