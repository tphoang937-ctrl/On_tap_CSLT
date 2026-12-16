# Sổ tay Chi tiết Chuỗi C++: Phân biệt `<string>` và `<cstring>`

Tài liệu này tổng hợp đầy đủ các hàm xử lý chuỗi hay dùng nhất trong môn Cơ sở lập trình, gắn nhãn rõ **hàm nào thuộc `<string>`**, **hàm nào thuộc `<cstring>`** (và các thư viện phụ trợ `<sstream>`, `<cctype>`), kèm bộ 9 hàm mẫu thực chiến cho 5 đề thầy Phan Tấn Quốc, Chương 7 và Chương 8.

> [!IMPORTANT]
> **Nguyên tắc vàng:** Thấy `string s` → dùng `#include <string>` và gọi bằng **dấu chấm** (`s.length()`, `s.find()`, `s.substr()`). Thấy `char s[256]` → dùng `#include <cstring>` và gọi **hàm `str...`** (`strlen(s)`, `strrchr(s, ' ')`). **Tuyệt đối không gọi hàm của thư viện này cho biến của thư viện kia.**

---

## Phần 1: Phân biệt rạch ròi `<string>` vs `<cstring>`

| Tiêu chí | `#include <string>` (Ưu tiên dùng chính) | `#include <cstring>` (Chỉ dùng khi ép `char[]` hoặc `fgets`) |
| :--- | :--- | :--- |
| **Khai báo biến** | `string s;` *(không có `[]`)* | `char s[256];` *(bắt buộc cấp kích thước)* |
| **Truyền vào hàm** | `void f(string s)` | `void f(char s[])` *(hoặc `const char s[]`)* |
| **Nhập cả dòng** | `getline(cin, s);` *(thuộc `<string>`)* | `cin.getline(s, 256);` *(thuộc `<iostream>`)* |
| **Kết thúc chuỗi** | Tự quản lý độ dài, không cần tự gắn `'\0'`. | Luôn kết thúc bằng ký tự `'\0'`. |
| **Đo độ dài** | `s.length()` hoặc `s.size()` | `strlen(s)` |
| **Gán / Sao chép** | `b = a;` | `strcpy(b, a);` |
| **Nối chuỗi** | `a = a + b;` hoặc `a += b;` | `strcat(a, b);` |
| **So sánh** | `a == b`, `a < b`, `a > b` | `strcmp(a, b) == 0`, `< 0`, `> 0` |
| **Tìm từ trái / phải** | `s.find(' ')` / `s.rfind(' ')` | `strchr(s, ' ')` / `strrchr(s, ' ')` |
| **Tìm chuỗi con** | `s.find(x)` | `strstr(s, x)` |
| **Cắt chuỗi con** | `s.substr(pos, len)` | Không có sẵn (tự chép hoặc dùng `strncpy`) |

---

## Phần 2: Chi tiết các hàm thuộc `<string>` (Ưu tiên chính)

Mọi hàm/cú pháp dưới đây thuộc thư viện **`#include <string>`** (trừ mục 2.2 ghi rõ thư viện đi kèm).

### 2.1. Các hàm cốt lõi của `std::string` (`[<string>]`)

| Nhãn thư viện | Hàm / Cú pháp | Ý nghĩa & Kiểu trả về | Ví dụ & Lưu ý quan trọng |
| :--- | :--- | :--- | :--- |
| `[<string>]` | `getline(cin, s)` | Đọc toàn bộ 1 dòng (kể cả khoảng trắng) tới khi gặp Enter `'\n'`. | Nếu ngay trước đó dùng `cin >> n;`, **bắt buộc** gọi `cin.ignore();` trước `getline(cin, s);` để không bị trôi lệnh. |
| `[<string>]` | `s.length()`<br>`s.size()` | Trả về số ký tự của `s` (kiểu `size_t`, số nguyên không dấu). | Nên ép `int n = (int)s.length();` trước vòng `for` để tránh cảnh báo `int` vs `size_t` và tránh lỗi tràn ngược khi `s` rỗng. |
| `[<string>]` | `s.empty()` | Trả về `true` nếu chuỗi rỗng (`""`), `false` nếu có ký tự. | Luôn kiểm tra `if (s.empty())` trước khi dùng `s.back()` hoặc `s[0]`. |
| `[<string>]` | `s.find(sub)`<br>`s.find(sub, pos)` | Tìm ký tự `' '` hoặc chuỗi con `x` **từ trái sang** (bắt đầu tại `pos`, mặc định `0`). Trả về vị trí (`size_t`) hoặc `string::npos`. | **Luôn kiểm tra `if (pos == string::npos)`** khi không tìm thấy (ví dụ chuỗi chỉ có 1 từ nên không có dấu `' '`). |
| `[<string>]` | `s.rfind(sub)` | Tìm ký tự `' '` hoặc chuỗi con `x` **từ phải sang** (xuất hiện cuối cùng). Trả về vị trí hoặc `string::npos`. | Dùng cực gọn để tách từ bên phải: `size_t p = s.rfind(' ');`. |
| `[<string>]` | `s.substr(pos, len)`<br>`s.substr(pos)` | Cắt chuỗi con bắt đầu từ chỉ số `pos`, lấy đúng **`len` ký tự** (bỏ `len` thì lấy từ `pos` tới hết). | **Bẫy hay sai:** Tham số thứ 2 là **độ dài (`len`)**, KHÔNG phải chỉ số kết thúc! |
| `[<string>]` | `s.erase(pos, len)` | Xóa `len` ký tự bắt đầu từ vị trí `pos` (làm thay đổi trực tiếp `s`). | Dùng cho **Bài 7.4a**. Nên kiểm tra `0 <= pos < (int)s.length()`. |
| `[<string>]` | `s.insert(pos, str)` | Chèn chuỗi `str` vào ngay vị trí `pos` của `s`. | Dùng cho **Bài 7.4b**. Hợp lệ khi `0 <= pos <= (int)s.length()`. |
| `[<string>]` | `s.back()`<br>`s.pop_back()` | `s.back()` lấy ký tự cuối cùng; `s.pop_back()` xóa ký tự cuối cùng. | Dùng khi đọc file bằng `getline(fin, s)`: nếu `s.back() == '\r'` thì `s.pop_back();` (xử lý file tạo trên Windows). |
| `[<string>]` | `+`, `+=`, `==`, `<`, `>` | Nối chuỗi/ký tự và so sánh theo thứ tự từ điển (ASCII). | Dùng trực tiếp `a[i].sbd == x` hoặc `a[i].sbd > a[j].sbd` trong **Bài 7.6**. |

### 2.2. Thư viện phụ trợ hay đi cùng `<string>`

| Nhãn thư viện | Hàm / Cú pháp | Ý nghĩa & Cách dùng |
| :--- | :--- | :--- |
| `[<sstream>]` | `stringstream ss(s);`<br>`while (ss >> w)` | Tách từng từ trong `s` một cách tự động, **tự bỏ qua toàn bộ khoảng trắng thừa** ở đầu, cuối và giữa các từ. Cần `#include <sstream>`. |
| `[<cctype>]` | `isalpha(c)`, `isdigit(c)`<br>`isspace(c)` | Kiểm tra ký tự `c` có phải chữ cái, chữ số, hoặc khoảng trắng hay không (dùng cho **Bài 7.1a**). Cần `#include <cctype>`. |
| `[<cctype>]` | `tolower(c)`, `toupper(c)` | Đổi ký tự `c` sang chữ thường / chữ hoa (trả về mã `int`, khi in cần ép `(char)tolower(c)`). |

---

## Phần 3: Chi tiết các hàm thuộc `<cstring>` (Bộ không cần biến con trỏ `*`)

Tất cả các hàm bắt đầu bằng `str...` dưới đây đều thuộc **`#include <cstring>`** và **chỉ dùng cho mảng `char s[]`**.

| Nhãn thư viện | Hàm & Cú pháp | Giải thích & Lưu ý | Ví dụ ngắn |
| :--- | :--- | :--- | :--- |
| `[<cstring>]` | `strlen(s)` | Đếm số ký tự trong `s` (tính cả khoảng trắng, **không** tính `'\0'`). Nên lưu vào `int n = (int)strlen(s);` trước vòng `for`. | `char s[] = "CSLT"; int n = strlen(s);` → `n = 4`. |
| `[<cstring>]` | `strcpy(dst, src)` | Chép toàn bộ `src` (gồm cả `'\0'`) sang mảng `dst`. Mảng `dst` phải được khai báo đủ lớn trước. | `char b[50]; strcpy(b, "OpenAI");` |
| `[<cstring>]` | `strncpy(dst, src, k)` | Chép đúng `k` ký tự đầu của `src` sang `dst`. **Không tự thêm `'\0'`** nếu `src` dài ≥ `k` → phải tự viết `dst[k] = '\0';`. | `strncpy(w, s, 4); w[4] = '\0';` |
| `[<cstring>]` | `strcmp(a, b)` | So sánh 2 chuỗi theo ASCII: `== 0` (bằng nhau), `< 0` (`a < b`), `> 0` (`a > b`). **Bắt buộc viết rõ `== 0`**, không dùng `a == b`. | `if (strcmp(s1, s2) == 0)` |
| `[<cstring>]` | `strcat(dst, src)` | Nối `src` vào ngay sau chuỗi `dst` (làm đổi `dst` gốc, phải chừa đủ dung lượng). | `char a[50] = "Hi"; strcat(a, " C++");` |
| `[<cstring>]` | `strrchr(s, ' ')` | Tìm vị trí xuất hiện **cuối cùng** của ký tự `' '` từ phải sang. Trả về `NULL` nếu không có. Viết `strrchr(s, ' ') + 1` để nhảy qua dấu cách, lấy từ cuối cùng. | `if (strrchr(s, ' ') != NULL) cout << strrchr(s, ' ') + 1;` |
| `[<cstring>]` | `strchr(s, ' ')` | Tìm vị trí xuất hiện **đầu tiên** của ký tự `' '` từ trái sang (trả về `NULL` nếu không có). | `if (strchr(s, ' ') != NULL) int pos = strchr(s, ' ') - s;` |
| `[<cstring>]` | `strstr(s, x)` | Tìm chuỗi con `x` **đầu tiên** trong `s` (trả về `NULL` nếu không có). Lấy chỉ số `0`-based bằng `strstr(s, x) - s`. | `if (strstr(s, "C++") != NULL) cout << strstr(s, "C++") - s;` |
| `[<cstring>]` | `strcspn(s, "\r\n")` | Trả về vị trí ký tự `'\r'` hoặc `'\n'` đầu tiên trong `s`. Cực tiện để dọn dấu xuống dòng sau khi đọc file bằng `fgets`. | `line[strcspn(line, "\r\n")] = '\0';` |

> [!NOTE]
> **Những phần tạm bỏ qua khi mới ôn:** `strtok` (làm hỏng chuỗi gốc, phải gọi kèm `NULL`), `strrev` (không thuộc chuẩn C++, báo lỗi biên dịch trên macOS/Clang), và cấp phát `new char[]` (dễ rò rỉ bộ nhớ). Dùng `<string>` hoặc các hàm ở bảng trên đã giải quyết gọn toàn bộ đề thi.

---

## Phần 4: Bộ 9 hàm mẫu hoàn chỉnh (Chú thích rõ từng thư viện)

### Hàm 1: Đếm số lượng từ (Đề 1 Câu 4 — chạy đúng cả nhiều khoảng trắng)
```cpp
#include <iostream>
#include <string>
using namespace std;

int demSoTu(string s) // [<string>]
{
    int dem = 0;
    int n = (int)s.length(); // [<string>] lấy độ dài chuỗi
    for (int i = 0; i < n; i++)
    {
        // Đếm mỗi khi gặp ký tự chữ cái đầu tiên của một từ
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' '))
            dem++;
    }
    return dem;
}
```

---

### Hàm 2: Đếm số ký tự của mỗi từ (Đề 1, 2, 3, 5)
```cpp
#include <iostream>
#include <string>
using namespace std;

void demKyTuMoiTu(string s) // [<string>]
{
    int dem = 0;
    int n = (int)s.length(); // [<string>]
    for (int i = 0; i < n; i++)
    {
        if (s[i] != ' ')
            dem++;
        else if (dem > 0) // Bỏ qua các dấu cách thừa liên tiếp
        {
            cout << dem << " ";
            dem = 0;
        }
    }
    if (dem > 0) // In độ dài từ cuối cùng nếu cuối chuỗi không có dấu cách
        cout << dem;
    cout << endl;
}
```

---

### Hàm 3: Tìm một từ dài nhất (Đề 3 Câu 3, Đề 4 Câu 4, Đề 5 Câu 4, Bài 7.2)
```cpp
#include <iostream>
#include <string>
using namespace std;

string timTuDaiNhat(string s) // [<string>]
{
    int dem = 0, maxLen = 0, viTri = 0;
    int n = (int)s.length(); // [<string>]
    for (int i = 0; i < n; i++)
    {
        if (s[i] != ' ')
            dem++;
        else
        {
            if (dem > maxLen)
            {
                maxLen = dem;
                viTri = i - dem; // Vị trí bắt đầu của từ vừa kết thúc
            }
            dem = 0;
        }
    }
    // Kiểm tra nốt từ cuối cùng tại vị trí kết thúc n
    if (dem > maxLen)
    {
        maxLen = dem;
        viTri = n - dem;
    }
    return s.substr(viTri, maxLen); // [<string>] cắt đúng maxLen ký tự từ viTri
}
```

---

### Hàm 4: Tách một từ bên trái — từ đầu tiên (Đề 4 Câu 4)
```cpp
#include <iostream>
#include <string>
using namespace std;

string tachTuTrai(string s) // [<string>]
{
    size_t pos = s.find(' '); // [<string>] tìm dấu cách đầu tiên từ trái sang
    if (pos == string::npos)  // [<string>] chuỗi chỉ có 1 từ
        return s;
    return s.substr(0, pos);  // [<string>] cắt pos ký tự từ vị trí 0
}
```

---

### Hàm 5: Tách một từ bên phải — từ cuối cùng (Đề 2 Câu 4, Đề 3 Câu 5, Bài 7.2)

#### Bản A — Dùng `<string>` (ưu tiên)
```cpp
#include <iostream>
#include <string>
using namespace std;

string tachTuPhai_String(string s) // [<string>]
{
    size_t pos = s.rfind(' '); // [<string>] tìm dấu cách cuối cùng từ phải sang
    if (pos == string::npos)   // [<string>] chuỗi chỉ có 1 từ
        return s;
    return s.substr(pos + 1);  // [<string>] lấy từ pos + 1 đến hết chuỗi
}
```

#### Bản B — Dùng `<cstring>` (khi dùng `char s[]`, không khai báo biến con trỏ `*`)
```cpp
#include <iostream>
#include <cstring>
using namespace std;

void tachTuPhai_Cstring(char s[]) // [<cstring>]
{
    if (strrchr(s, ' ') != NULL)             // [<cstring>] kiểm tra có dấu cách không
        cout << strrchr(s, ' ') + 1 << endl; // [<cstring>] nhảy qua dấu cách cuối
    else
        cout << s << endl;                   // Trường hợp chuỗi chỉ có 1 từ
}
```

---

### Hàm 6: Chuẩn hóa chuỗi — xóa khoảng trắng đầu, cuối, giữa còn 1 dấu cách (Bài 7.5)

#### Cách 1 — Vòng lặp thuần bằng `<string>`
```cpp
#include <iostream>
#include <string>
using namespace std;

string chuanHoa(string s) // [<string>]
{
    string kq = "";          // [<string>]
    int i = 0;
    int n = (int)s.length(); // [<string>]
    while (i < n)
    {
        while (i < n && s[i] == ' ') i++; // Bỏ qua khoảng trắng thừa
        if (i >= n) break;
        if (!kq.empty()) kq += ' ';       // [<string>] thêm đúng 1 khoảng trắng giữa 2 từ
        while (i < n && s[i] != ' ')
        {
            kq += s[i];                   // [<string>] nối từng ký tự của từ
            i++;
        }
    }
    return kq;
}
```

#### Cách 2 — Siêu ngắn bằng `<sstream>` + `<string>`
```cpp
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

string chuanHoa_Stream(string s) // [<string>]
{
    stringstream ss(s); // [<sstream>] tự tách theo khoảng trắng
    string w, kq = "";  // [<string>]
    while (ss >> w)     // [<sstream>] đọc từng từ sạch
    {
        if (!kq.empty()) kq += ' '; // [<string>]
        kq += w;                    // [<string>]
    }
    return kq;
}
```

---

### Hàm 7: Tìm vị trí đầu tiên & đếm số lần chuỗi con `x` xuất hiện trong `s` (Bài 7.3)
```cpp
#include <iostream>
#include <string>
using namespace std;

// Câu a: trả về vị trí đầu tiên x xuất hiện trong s, không có trả về -1
int timViTri(string s, string x) // [<string>]
{
    size_t pos = s.find(x); // [<string>] tìm chuỗi con x
    if (pos == string::npos)
        return -1;
    return (int)pos;
}

// Câu b: đếm số lần x xuất hiện trong s
int demSoLan(string s, string x) // [<string>]
{
    if (x.empty()) return 0;      // [<string>] tránh vòng lặp vô hạn nếu x rỗng
    int dem = 0;
    size_t pos = s.find(x, 0);    // [<string>] tìm từ vị trí 0
    while (pos != string::npos)
    {
        dem++;
        pos = s.find(x, pos + 1); // [<string>] đổi thành pos + x.length() nếu không tính chồng lấn
    }
    return dem;
}
```
*(Nếu dùng `<cstring>` cho câu a với `char s[], x[]`: `if (strstr(s, x) == NULL) return -1; return strstr(s, x) - s;` — `strstr` thuộc `[<cstring>]`.)*

---

### Hàm 8: Xóa `l` ký tự từ vị trí `p` & Chèn `s2` vào vị trí `p` của `s1` (Bài 7.4)
```cpp
#include <iostream>
#include <string>
using namespace std;

string xoaChuoi(string s, int p, int l) // [<string>]
{
    if (p >= 0 && p < (int)s.length()) // [<string>] kiểm tra biên p hợp lệ
        s.erase(p, l);                 // [<string>] xóa l ký tự bắt đầu từ p
    return s;
}

string chenChuoi(string s1, string s2, int p) // [<string>]
{
    if (p >= 0 && p <= (int)s1.length()) // [<string>] cho phép chèn cả vào cuối chuỗi
        s1.insert(p, s2);                // [<string>] chèn s2 vào vị trí p
    return s1;
}
```

---

### Hàm 9: Đọc file chuỗi nhiều dòng `str_input.txt` — tách từ phải & tìm dòng dài nhất (Đề 3 Câu 5, Bài 8.7)

#### Bản A — Dùng `<fstream>` + `<string>` (gọn nhất, khuyên dùng)
```cpp
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void xuLyFileChuoi()
{
    ifstream fin("str_input.txt");  // [<fstream>] mở file đọc
    ofstream fout("str_output.txt"); // [<fstream>] mở file ghi
    if (!fin || !fout) return;

    string line, longest = "";       // [<string>]
    while (getline(fin, line))       // [<string>] đọc từng dòng tới hết file
    {
        if (!line.empty() && line.back() == '\r') // [<string>] dọn ký tự '\r' nếu file tạo trên Windows
            line.pop_back();                      // [<string>]
        if (line.empty()) continue;

        size_t pos = line.rfind(' '); // [<string>] tìm dấu cách cuối của dòng
        string tuPhai = (pos == string::npos) ? line : line.substr(pos + 1); // [<string>]
        fout << tuPhai << "\n";

        if (line.length() > longest.length()) // [<string>] so sánh độ dài dòng
            longest = line;                   // [<string>] gán trực tiếp
    }
    fout << longest;
    fin.close();  // [<fstream>]
    fout.close(); // [<fstream>]
}
```

#### Bản B — Dùng `FILE*` (`<cstdio>`) + `<cstring>` (khi muốn đồng bộ kiểu `FILE*` với các câu khác)
```cpp
#include <cstdio>
#include <cstring>

void xuLyFileChuoi_C()
{
    FILE *f = fopen("str_input.txt", "rt");  // [<cstdio>]
    FILE *g = fopen("str_output.txt", "wt"); // [<cstdio>]
    if (f == NULL || g == NULL) return;

    char line[515], longest[515] = "";
    while (fgets(line, 515, f) != NULL)      // [<cstdio>] đọc cả dòng gồm khoảng trắng
    {
        line[strcspn(line, "\r\n")] = '\0';  // [<cstring>] xóa \r và \n cuối dòng
        if (strlen(line) == 0) continue;     // [<cstring>]

        if (strrchr(line, ' ') != NULL)      // [<cstring>]
            fprintf(g, "%s\n", strrchr(line, ' ') + 1); // [<cstdio>] + [<cstring>]
        else
            fprintf(g, "%s\n", line);        // [<cstdio>]

        if (strlen(line) > strlen(longest))  // [<cstring>]
            strcpy(longest, line);           // [<cstring>] lưu dòng dài nhất
    }
    fprintf(g, "%s", longest);               // [<cstdio>]
    fclose(f);                               // [<cstdio>]
    fclose(g);                               // [<cstdio>]
}
```

---

## Phần 5: Bảng chọn nhanh & 8 lỗi hay mất điểm nhất

### 5.1. Chọn nhanh trong 5 giây
- **Ưu tiên `<string>`** cho: đếm từ, đếm ký tự mỗi từ, tìm từ dài nhất, tách từ trái (`find` + `substr`), chuẩn hóa chuỗi, tìm/xóa/chèn chuỗi con, so sánh/sắp xếp trong `struct`, đọc file nhiều dòng (`ifstream` + `getline`).
- **Chỉ dùng `<cstring>`** khi: đề bắt buộc `char[]` (dùng `strlen`, `strcpy`, `strcmp`, `strrchr`), hoặc đọc file chuỗi bằng `FILE*` + `fgets` (dùng `strcspn`, `strrchr`, `strlen`, `strcpy`).

### 5.2. Checklist 8 lỗi chuỗi hay gặp nhất khi đi thi
1. **Nhầm `string s[]` thành mảng chuỗi:** 1 chuỗi là `string s;`, không phải `string s[];`.
2. **Trôi lệnh `getline(cin, s)` sau `cin >> n;`:** Phải có `cin.ignore();` ngay sau `cin >> n;`.
3. **Nhầm tham số thứ 2 của `s.substr(pos, len)` là vị trí kết thúc:** Nó là **độ dài**!
4. **Không kiểm tra `string::npos` (với `find`/`rfind`) hoặc `NULL` (với `strchr`/`strrchr`):** Gặp chuỗi chỉ có 1 từ sẽ cắt sai hoặc crash.
5. **Tràn ngược `size_t` khi viết `s.length() - 1` lúc `s` rỗng:** Luôn ép `int n = (int)s.length();` trước khi trừ hoặc so sánh với `i >= 0`.
6. **Quên từ cuối cùng khi tự duyệt bằng vòng `for`:** Cuối chuỗi thường không có dấu `' '`, nên sau vòng `for` phải kiểm tra/in nốt biến `dem`.
7. **Dùng `a == b` để so sánh 2 mảng `char[]`:** Phải dùng `strcmp(a, b) == 0` (`<cstring>`).
8. **Dùng `fscanf(f, "%s", line)` để đọc chuỗi nhiều từ hoặc quên cắt `\r\n` sau `fgets`:** `%s` dừng ở khoảng trắng đầu tiên; đọc cả dòng phải dùng `getline(fin, line)` hoặc `fgets` + `strcspn(line, "\r\n")`.
