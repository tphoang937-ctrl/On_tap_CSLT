/*
Câu 4. (2,0 điểm)
Cho file văn bản num_input.txt có cấu trúc như sau:
- Dòng đầu chứa số nguyên dương n.
- Trong các dòng tiếp theo tổng cộng chứa n số nguyên a[0], a[1], ..., a[n-1].
Viết chương trình hoàn chỉnh thực hiện các công việc sau:
a. Đọc dữ liệu từ file num_input.txt và lưu vào các biến n và dãy n số nguyên a[0], a[1], ..., a[n-1].
b. Đếm xem dãy a[0], a[1], ..., a[n-1] chứa bao nhiêu số nguyên tố?
c. Hãy sắp xếp các phần tử của dãy a[0], a[1], ..., a[n-1] theo thứ tự tăng dần.
d. Ghi kết quả tìm được của câu b, câu c vào file văn bản num_output.txt; trong đó mỗi dòng ghi kết quả của mỗi câu tương ứng.
   Ví dụ:
   [num_input.txt]
   10
   7 10 8 9
   12 5
   13 4 2
   9
   [num_output.txt]
   4
   2 4 5 7 8 9 9 10 12 13

*/
#include <iostream>
#include <cstdio>
using namespace std;

int laSNT(int x)
{
    if (x < 2)
        return 0;
    for (int i = 2; i * i <= x; i++)
        if (x % i == 0)
            return 0;
    return 1;
}

int demSNT(int a[], int n)
{
    int dem = 0;
    for (int i = 0; i < n; i++)
        if (laSNT(a[i]))
            dem++;
    return dem;
}

void sapXepTang(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] > a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main()
{
    FILE *f = fopen("num_input.txt", "rt");
    if (f == NULL)
        return 1;

    int n;
    int a[200];
    fscanf(f, "%d", &n);
    for (int i = 0; i < n; i++)
        fscanf(f, "%d", &a[i]);
    fclose(f);

    int soSNT = demSNT(a, n);
    sapXepTang(a, n);

    FILE *g = fopen("num_output.txt", "wt");
    if (g == NULL)
        return 1;

    fprintf(g, "%d\n", soSNT);
    for (int i = 0; i < n; i++)
        fprintf(g, "%d ", a[i]);
    fprintf(g, "\n");
    fclose(g);

    return 0;
}