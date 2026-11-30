#include <iostream>
using namespace std;
struct dulieumoi {
    int number1;
    char strings[100];
    float number2;
};
void nhap(dulieumoi data[], int &n);
void xuat(dulieumoi data[], int n);
int demslptuthoadieukien(dulieumoi data[], int n);
int sum_ptu(dulieumoi data[], int n);
int ptu_lonnhat(dulieumoi data[], int n);
int ptu_nhonhat(dulieumoi data[], int n);
void sapxep_tangdan(dulieumoi data[], int n);
void sapxep_giamdan(dulieumoi data[], int n);
int main() 
{
    dulieumoi data[1000];
    int n;
    return 0;
}

void nhap(dulieumoi data[], int &n) 
{
    cin >> n; cin.ignore();
    for(int i = 0; i < n; i++) 
    {
        cin >> data[i].number1;
        cin.getline(data[i].strings, 100);
        cin >> data[i].number2;
    }
}

void xuat(dulieumoi data[], int n) 
{
    for(int i = 0; i < n; i++) 
    {
        cout << i<<":" <<endl;
        cout << data[i].number1 << endl;
        cout << data[i].strings << endl;
        cout << data[i].number2 << endl;
    }
}

int demslptuthoadieukien(dulieumoi data[], int n) 
{
    int count = 0;
    for(int i = 0; i < n; i++) 
    {
        if(data[i].number1 > 0 && data[i].number2 < 5) //hoặc bất kì điều kiện nào tùy theo yêu cầu đề bài
        {
            count++;
        }
    }
    return count;
}

int sum_ptu(dulieumoi data[], int n) 
{
    float sum = 0;
    for(int i = 0; i < n; i++) 
    {
        sum += data[i].number2;
    }
    return sum;
    //tính tổng theo điều kiện đề bài (tổng lương, tổng thực lãnh, tổng điểm...)
}

int ptu_lonnhat(dulieumoi data[], int n) 
{
    float max = 0;
    for(int i = 0; i < n; i++) 
    {
        if(data[i].number2 > max) max = data[i].number2;
    }
    return max;
}

int ptu_nhonhat(dulieumoi data[], int n) 
{
    float min = data[0].number2;
    for(int i = 1; i < n; i++) 
    {
        if(data[i].number2 < min) min = data[i].number2;
    }
    return min;
}

void swap(dulieumoi &a, dulieumoi &b) 
{
    dulieumoi temp = a;
    a = b;
    b = temp;
}

void sapxep_tangdan(dulieumoi data[], int n) 
{
    for(int i = 0; i < n-1; i++) 
    {
        for(int j = i+1; j < n; j++) 
        {
            if(data[i].number2 > data[j].number2) swap(data[i], data[j]);
        }
    }
    xuat(data, n);
}

void sapxep_giamdan(dulieumoi data[], int n) 
{
    for(int i = 0; i < n-1; i++) 
    {
        for(int j = i+1; j < n; j++) 
        {
            if(data[i].number2 < data[j].number2) swap(data[i], data[j]);
        }
    }
    xuat(data, n);
}