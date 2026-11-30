#include <iostream>
#include <string.h>
#include <ctype.h>
using namespace std;
int chieudaitudainhat(char *s);
int soluongtu(char *s);
char *tudautien(char *s);
char *tucuoicung(char *s);
char *connect(char *s);
char *tudainhat(char *s);
void dem_nguyenAm_phuAm(char *s);
void soluongkytu(char *s);
char *xoa_space_duthua(char *s);
char *chuanhoachuoi(char *s);
int main() 
{
    return 0;
}

//Câu a
int chieudaitudainhat(char *s)
{
    int max = 0;
    char *words = strtok(s, " ");
    while (words != NULL) 
    {
        if (strlen(words) > max) max = strlen(words);
        words = strtok(NULL, " ");
    }
    return max;
}

int soluongtu(char *s) 
{
    int count = 0;
    if (s == NULL || strlen(s) == 0) return 0;
    for(int i = 0; i < strlen(s); i++) 
    if (s[i] == 32) count++;
    return count + 1;
}

//Câu b
char *tudautien(char *s) 
{
    char *temp = strcpy(temp, s);
    return strrev(strrchr(strrev(temp), ' ')+1);
}

char *tucuoicung(char *s) 
{
    char *temp = strcpy(temp, s);
    return strrchr(temp, ' ')+1;
}

char *connect(char *s) 
{
    char *first = tudautien(s);
    char *last = tucuoicung(s);
    return strcat(strcat(first, " "), last);
}

char *tudainhat(char *s)
{
    int max = 0;
    char *max_word = NULL;
    char *words = strtok(s, " ");
    while (words != NULL)
    {
        if (strlen(words) > max) 
        {
            max = strlen(words);
            max_word = words;
        }
        words = strtok(NULL, " ");
    }
    return max_word;
}

//Câu c
void dem_nguyenAm_phuAm(char *s) 
{
    int count_NA = 0;
    int count_PA = 0;
    int k = 0;
    while(k < strlen(s)) 
    {
        if (s[k] == 'u' || s[k] == 'e' || s[k] == 'o' || s[k] == 'a' || s[k] == 'i' ||
        s[k] == 'U' || s[k] == 'E' || s[k] == 'O' || s[k] == 'A' || s[k] == 'I') count_NA++;
        else 
        {
            if(s[k] != 32) count_PA++;
        }
        k++;
    }
   cout << count_NA;
   cout << count_PA;
}

void soluongkytu(char *s)
{
    char *words = strtok(s, " ");
    while (words != NULL) 
    {
        cout << strlen(words) << " ";
        words = strtok(NULL, " ");
    }
}

//Câu d
char *xoa_space_duthua(char *s)
{
    for(int i = 0; i < strlen(s); i++) 
    {
        if (s[i] == 32 && s[i+1] == 32) 
        {
            strcpy(s+i--, s+i+1);
        }
    }
    if (s[0] == ' ') strcpy(s, s+1);
    if (s[strlen(s)-1] == ' ') s[strlen(s) - 1] = '\0';
    return s;
}

char *chuanhoachuoi(char *s)
{
    char *temp = s;
    xoa_space_duthua(temp);
    temp[0] = toupper(temp[0]);
    for(int i = 1; i < strlen(temp); i++)
    {
        if (temp[i] == ' ') temp[i+1] = toupper(temp[i+1]);
        else temp[i] = tolower(temp[i]);
    }
    return temp;
}