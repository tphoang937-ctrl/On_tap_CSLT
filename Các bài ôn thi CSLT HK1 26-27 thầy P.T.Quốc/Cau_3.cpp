#include <iostream>
using namespace std;
void docfile(int a[60][120], int &m, int &n);
void ghifile(int a[60][120], int m, int n);
int sum_arr(int a[60][120], int m, int n);
void sapxeptangdan(int a[60][120], int m, int n);
FILE *f;
FILE *g;
int main() 
{
    //Giả sử làm việc với file chứa mảng 2 chiều m*n
    //Dòng đầu chứa số nguyên m và n là số dòng và số cột của mảng 2 chiều
    //Các dòng tiếp theo là các phần tử của mảng 2 chiều
    int a[60][120], m, n;
    return 0;
}

void docfile(int a[60][120], int &m, int &n) 
{
    f = fopen("teptin_input.txt", "rt");
    fscanf(f, "%d %d", &m, &n);
    for(int i = 0; i < m; i++) 
    {
        for(int j = 0; j < n; j++) 
        {
            fscanf(f, "%d", &a[i][j]);
        }
    }
    fclose(f);
}

void ghifile(int a[60][120], int m, int n) 
{
    g = fopen("teptin_output.txt", "wt");
    fprintf(g, "Tong cac phan tu cua mang 2 chieu: %d\n", sum_arr(a, m, n));
    fprintf(g, "Mang 2 chieu sau khi sap xep tang dan:\n"); sapxeptangdan(a, m, n);
    fclose(g);
}

int sum_arr(int a[60][120], int m, int n) 
{
    int sum = 0;
    for(int i = 0; i < m; i++) 
    {
        for(int j = 0; j < n; j++) 
        {
            sum += a[i][j];
        }
    }
    return sum;
}

void swap(int &a, int &b) 
{
    int temp = a;
    a = b;
    b = temp;
}

void sapxeptangdan(int a[60][120], int m, int n) 
{
    //Đem bảng hai chiều biến thành bảng một chiều để sắp xếp
    for (int i = 0; i < m*n-1; i++)
    {
        for (int j = i+1; j < m*n; j++) 
        {
            if ( a[i/n][i%n] > a[j/n][j%n] ) swap(a[i/n][i%n], a[j/n][j%n]);
        }
    }

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++) 
        {
            fprintf(g, "%d ", a[i][j]);
        }
        fprintf(g, "\n");
    }
}