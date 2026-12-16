/*
Câu 5. (2,0 điểm)
Cho file văn bản str_input.txt, mỗi dòng của file chứa một chuỗi; chiều dài tối đa của mỗi chuỗi là 512 ký tự (giả thiết đầu chuỗi và cuối chuỗi không có ký tự khoảng trắng, giữa các từ của chuỗi có một ký tự khoảng trắng). Viết chương trình hoàn chỉnh thực hiện các công việc sau:
a. Tìm từ bên phải của mỗi chuỗi trong file str_input.txt.
b. Tìm một chuỗi có nhiều ký tự nhất trong file str_input.txt.
Ghi kết quả tìm được vào file văn bản str_output.txt; mỗi dòng ghi một chuỗi tìm được.
   Ví dụ:
   [str_input.txt]
   Aleksandr Sergeyevich Pushkin
   Lev Nikolayevich Tolstoy
   Charles John Huffam Dickens
   William Shakespeare
   [str_output.txt]
   Pushkin
   Tolstoy
   Dickens
   Shakespeare
   Aleksandr Sergeyevich Pushkin
*/
#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;

char *tachtubenphai(char s[])
{
    char *p = strrchr(s, ' ');
    if (p == NULL)
        return s;
    return p + 1;
}

int main()
{
    FILE *f = fopen("str_input.txt", "rt");
    FILE *g = fopen("str_output.txt", "wt");
    if (f == NULL || g == NULL)
        return 1;

    char line[515];
    char longest[515] = "";
    while (fgets(line, 515, f) != NULL)
    {
        int len = (int)strlen(line);
        while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r'))
        {
            line[len - 1] = '\0';
            len--;
        }
        if (len == 0)
            continue;

        fprintf(g, "%s\n", tachtubenphai(line));
        if (len > (int)strlen(longest))
            strcpy(longest, line);
    }
    fprintf(g, "%s\n", longest);

    fclose(f);
    fclose(g);
    return 0;
}
