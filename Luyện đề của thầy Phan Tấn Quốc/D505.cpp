/*Câu 5. (2,0 điểm)
Cho tập tin văn bản table_in.txt có cấu trúc như sau:
- Dòng đầu chứa hai số nguyên dương m, n.
- Trong m dòng tiếp theo, mỗi dòng chứa n số nguyên.
Viết chương trình thực hiện các yêu cầu sau:
a. Đọc dữ liệu từ tập tin table_in.txt vào mảng hai chiều,
trong đó chỉ số dòng, chỉ số cột của mảng bắt đầu từ 1
(gọi mảng này là bảng số).
b. Tìm giá trị lớn nhất (MAX) của bảng số,
tìm giá trị nhỏ nhất (MIN) của bảng số.
Cho biết vị trí (chỉ số dòng, chỉ số cột)
các phần tử của bảng số có giá trị bằng MAX hoặc bằng MIN.
c. Thay thế các phần tử có giá trị MAX và các phần tử có giá trị MIN của bảng số bằng giá trị (MAX + MIN) / 2 (lấy phần nguyên). Tính trung bình cộng các phần tử của bảng số sau khi thay thế.
Ghi kết quả vào file table_out.txt theo cấu trúc ví dụ sau:
   Ví dụ:
   [table_in.txt]
   4 5
   13 19 10  5 15
   11  3 16  3  5
    4 18 12  2 14
    2 17 19 15  2

   [table_out.txt]
   Cau b:
   19 2
   1 2; 3 4; 4 1; 4 3; 4 5;
   Cau c:
   4 5
   13 10 10  5 15
   11  3 16  3  5
    4 18 12 10 14
   10 17 10 15 10
   10.55*/
#include <iostream>
#include <cstdio>
using namespace std;

int main()
{
    FILE *f = fopen("table_in.txt", "rt");
    FILE *g = fopen("table_out.txt", "wt");
    if (f == NULL || g == NULL)
        return 1;

    int m, n, a[250][250];

    // Cau a: Doc du lieu voi chi so dong, cot bat dau tu 1
    fscanf(f, "%d %d", &m, &n);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            fscanf(f, "%d", &a[i][j]);
        }
    }

    // Cau b: Tim Max, Min va in tat ca vi tri co gia tri bang Max hoac Min
    int Min = a[1][1];
    int Max = a[1][1];
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (a[i][j] < Min)
                Min = a[i][j];
            if (a[i][j] > Max)
                Max = a[i][j];
        }
    }

    fprintf(g, "Cau b:\n");
    fprintf(g, "%d %d\n", Max, Min);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (a[i][j] == Max || a[i][j] == Min)
            {
                fprintf(g, "%d %d; ", i, j);
            }
        }
    }
    fprintf(g, "\n");

    // Cau c: Thay the Max, Min bang (Max + Min) / 2 va tinh trung binh cong
    int sothay = (Min + Max) / 2;
    int sum = 0;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (a[i][j] == Min || a[i][j] == Max)
            {
                a[i][j] = sothay;
            }
            sum += a[i][j];
        }
    }
    double tbc = (double)sum / (m * n);

    fprintf(g, "Cau c:\n");
    fprintf(g, "%d %d\n", m, n);
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            fprintf(g, "%d ", a[i][j]);
        }
        fprintf(g, "\n");
    }
    fprintf(g, "%.2f", tbc);

    fclose(f);
    fclose(g);
    return 0;
}