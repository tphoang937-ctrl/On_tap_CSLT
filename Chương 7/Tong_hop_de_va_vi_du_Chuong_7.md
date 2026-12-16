# Tổng hợp Toàn bộ Câu Chương 7 (Chuỗi ký tự) trong Đề thi & Giáo trình

Tài liệu này gom đầy đủ **mọi câu hỏi liên quan đến Chương 7** từ toàn bộ đề thi, bài ôn tập và slide [Chương 7.pdf](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Chương%207.pdf) trong thư mục học tập của bạn, đồng thời gom nhóm theo 7 dạng bài lõi để ôn nhanh không bị trùng lặp.

---

## Phần 1: Toàn bộ câu Chương 7 trong các Đề thi & Bài ôn

### 1.1. Bộ 5 đề thầy Phan Tấn Quốc ([Đề thi chương trình số 1.txt](file:///Users/hqthai/Documents/On_tap_CSLT/Luyện%20đề%20của%20thầy%20Phan%20Tấn%20Quốc/Đề%20thi%20chương%20trình%20số%201.txt)) — 6 câu

| Đề / Câu | File thực hành | Đề bài tóm tắt & Ví dụ | Trạng thái |
| :--- | :--- | :--- | :--- |
| **Đề 1 — Câu 4** | [D104.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Luyện%20đề%20của%20thầy%20Phan%20Tấn%20Quốc/D104.cpp) | Chuỗi chuẩn (đầu/cuối không dấu cách, giữa 1 dấu cách):<br>a. Đếm số lượng từ.<br>b. Đếm số ký tự của mỗi từ.<br>*VD:* `"ChatGPT is an artificial intelligence powered conversational agent developed by OpenAI"` → a: `11`; b: `7 2 2 10 12 7 14 5 9 2 6`. | Đã hoàn thiện (`<string>`) |
| **Đề 2 — Câu 4** | [D204.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Luyện%20đề%20của%20thầy%20Phan%20Tấn%20Quốc/D204.cpp) | Chuỗi chuẩn:<br>a. Đếm số lượng ký tự mỗi từ.<br>b. Tách một từ bên phải của chuỗi.<br>*VD:* `"The Python programming language is easy to learn and deploy applications"` → a: `3 6 11 8 2 4 2 5 3 6 12`; b: `applications`. | Đã hoàn thiện (`<cstring>` / `strrchr`) |
| **Đề 3 — Câu 3** | [D303(Khó cần học kĩ).cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Luyện%20đề%20của%20thầy%20Phan%20Tấn%20Quốc/D303(Khó%20cần%20học%20kĩ).cpp) | Chuỗi chuẩn:<br>a. Đếm số lượng ký tự mỗi từ.<br>b. Tìm một từ có nhiều ký tự nhất.<br>*VD:* `"ChatGPT provides excellent support for research as well as many other tasks"` → a: `7 8 9 7 3 8 2 4 2 4 5 5`; b: `excellent`. | Đã làm (`char*`), nên rút gọn bằng `<string>` |
| **Đề 3 — Câu 5** | `D305.cpp` *(chưa tạo)* | File `str_input.txt` (mỗi dòng 1 chuỗi tối đa 512 ký tự):<br>a. Tìm từ bên phải của mỗi chuỗi.<br>b. Tìm một chuỗi có nhiều ký tự nhất.<br>Ghi ra `str_output.txt` (mỗi dòng 1 kết quả). | **Chưa làm (Ưu tiên cao)** |
| **Đề 4 — Câu 4** | [D404.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Luyện%20đề%20của%20thầy%20Phan%20Tấn%20Quốc/D404.cpp) | Chuỗi chuẩn:<br>a. Tìm từ đầu tiên bên trái của chuỗi.<br>b. Tìm một từ có chiều dài dài nhất.<br>*VD:* `"ChatGPT provides excellent support for research as well as many other tasks"` → a: `ChatGPT`; b: `excellent`. | Mới tạo khung đề |
| **Đề 5 — Câu 4** | [D504.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Luyện%20đề%20của%20thầy%20Phan%20Tấn%20Quốc/D504.cpp) | Chuỗi có **nhiều khoảng trắng** ở đầu, cuối và giữa các từ:<br>a. Đếm số lượng ký tự của mỗi từ.<br>b. Tìm một từ dài nhất.<br>*VD:* `"   programming   is   an   art   "` → a: `11 2 2 3`; b: `programming`. | Mới tạo khung đề **(Ưu tiên rất cao)** |

### 1.2. Các đề & bộ ôn thi khác trong thư mục

- **Đề KHDL K23 — HK1 2024–2025** ([Đề thi.txt](file:///Users/hqthai/Documents/On_tap_CSLT/Đề%20KHDL%20K23/Đề%20thi.txt#L58-L66) / [Câu 4.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Đề%20KHDL%20K23/Câu%204.cpp)):
  - **Câu 4:** Trùng dạng hoàn toàn với Đề 2 Câu 4 (đếm số ký tự mỗi từ + tách một từ bên phải của chuỗi `"The Python programming..."`).
- **Bộ bài ôn thi CSLT HK1 26-27 thầy P.T.Quốc:**
  - [Cau_1.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Các%20bài%20ôn%20thi%20CSLT%20HK1%2026-27%20thầy%20P.T.Quốc/Cau_1.cpp) — Tổng hợp 4 nhóm bài chuỗi:
    - *Nhóm a:* chiều dài từ dài nhất (`chieudaitudainhat`) & số lượng từ (`soluongtu`).
    - *Nhóm b:* tách từ đầu tiên (`tudautien`), tách từ cuối cùng (`tucuoicung`), nối từ đầu + từ cuối (`connect`), tìm 1 từ dài nhất (`tudainhat`).
    - *Nhóm c:* đếm nguyên âm / phụ âm (`dem_nguyenAm_phuAm`), đếm số ký tự mỗi từ (`soluongkytu`).
    - *Nhóm d:* xóa khoảng trắng dư thừa (`xoa_space_duthua`) & chuẩn hóa viết hoa đầu từ (`chuanhoachuoi`).
    > **Cảnh báo:** Không chép `strrev` và `char *temp = strcpy(temp, s)` trong file này (gây lỗi biên dịch trên Mac và crash khi chạy).
  - [Cau_2.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Các%20bài%20ôn%20thi%20CSLT%20HK1%2026-27%20thầy%20P.T.Quốc/Cau_2.cpp): `struct dulieumoi` có trường `char strings[100]` (lưu ý `cin.ignore();` khi nhập lẫn số và chuỗi).
- **Đề thực hành (giữa kì)** ([Đề bài.txt](file:///Users/hqthai/Documents/On_tap_CSLT/Đề%20thực%20hành%20(giữa%20kì)/Đề%20bài.txt)): *Không có câu Chương 7* (chỉ kiểm tra mảng 1 chiều & số học).

---

## Phần 2: Toàn bộ Các câu Ví dụ & Thảo luận trong [Chương 7.pdf](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Chương%207.pdf)

### 2.1. Ví dụ 1 (Trang 8–9) — Xử lý ký tự & từ cơ bản
Cho chuỗi `s` chỉ chứa chữ cái thường, chữ cái hoa và khoảng trắng (không có khoảng trắng đầu/cuối, giữa các từ có đúng 1 khoảng trắng):
- **a.** Đếm xem trong chuỗi có bao nhiêu ký tự chữ hoa, bao nhiêu ký tự chữ thường (`'A'..'Z'`, `'a'..'z'`).
- **b.** Tìm mã ASCII của mỗi ký tự (`(int)s[i]`).
- **c.** Chuyển các ký tự đầu từ thành chữ hoa, các ký tự khác thành chữ thường (`- 32`, `+ 32`).
- **d.** Đếm số lượng từ của chuỗi `s`.
- **e.** Đếm số ký tự của mỗi từ.

### 2.2. Ví dụ 2 (Trang 17) — Tách từ & Từ dài nhất
Cho chuỗi `s` chỉ chứa chữ cái thường và khoảng trắng:
- **a.** Tìm chuỗi chứa một từ bên phải của chuỗi `s` (từ cuối cùng).
- **b.** Tìm chuỗi chứa một từ bên trái của chuỗi `s` (từ đầu tiên).
- **c.** Tìm một từ có chiều dài dài nhất.
- **d.** Tìm chiều dài của từ có chiều dài dài nhất.

### 2.3. Ví dụ 3 (Trang 19) — Mảng `n` chuỗi ký tự (`string a[100]`)
Viết chương trình nhập vào `n` chuỗi:
- **a.** Hỏi chuỗi dài nhất có bao nhiêu ký tự?
- **b.** Tìm một chuỗi có chiều dài dài nhất.
- **c.** Tìm số từ của mỗi chuỗi.
- **d.** Tìm số từ của tất cả các chuỗi.
- **e.** Trong tất cả các chuỗi trên, hãy tìm một từ dài nhất.

### 2.4. Phần Thảo luận: Cho biết kết quả / chức năng chương trình (Trang 20–30)

Đây là phần cực hay dùng để ôn luyện đọc hiểu con trỏ chuỗi và hàm `<cstring>`:

| Câu (Trang) | Đề bài trong slide | Kết quả / Chức năng chính xác |
| :--- | :--- | :--- |
| **a (Tr. 20)** | `s = "a true friend is someone who reaches for your hand and touches your heart"`<br>`cout << strrchr(s,' ') + 1 << endl;`<br>`s[13] = NULL; cout << s << endl;`<br>`cout << strstr(s,"true") << endl;`<br>`cout << s + 55 << endl;` | 4 dòng kết quả:<br>1. `heart`<br>2. `a true friend`<br>3. `true friend`<br>4. `touches your heart` *(vì `s + 55` nhảy thẳng tới vị trí 55 trong bộ nhớ, bỏ qua `'\0'` tại vị trí 13)* |
| **b (Tr. 21)** | `s = "information technology has changed the world"`<br>`cout << strrchr(s,' ') + 1 << endl;`<br>`s[11] = NULL; cout << s << endl;`<br>`cout << strstr(s,"for") << endl;`<br>`cout << s + 27 << endl;` | 4 dòng kết quả:<br>1. `world`<br>2. `information`<br>3. `formation`<br>4. `changed the world` |
| **c (Tr. 22)** | `s = "information technology has changed the world"`, lặp `strtok(s, " ")` + `puts(token)` | Tách và in từng từ trên 1 dòng:<br>`information`, `technology`, `has`, `changed`, `the`, `world` |
| **d (Tr. 23)** | Giống câu c, tìm `max = strlen(token)` | Tìm và in **chiều dài từ dài nhất** → `11` (của `"information"`) |
| **e (Tr. 24)** | `char s[256] = "information technology";`<br>`strrev(s); strupr(s); s[13] = '\0'; puts(s + 11);` | Đảo chuỗi + viết hoa thành `"YGOLONHCET NOITAMROFNI"`, cắt tại 13, in từ vị trí 11 → `NO` |
| **f (Tr. 25)** | `char* strtrim(char *s)` dùng `strcpy(s+i--, s+i+1)` và kiểm tra đầu/cuối | **Chuẩn hóa chuỗi:** xóa khoảng trắng thừa giữa các từ (còn 1), xóa khoảng trắng đầu và cuối chuỗi |
| **g (Tr. 26)** | `void word_maxlen(char *s)` dùng `strtok` + `strlen` + `strcpy` | Tìm và in **một từ có chiều dài dài nhất** trong chuỗi `s` |
| **h (Tr. 27)** | `strcpy(s + p, s + p + l); return s;` | **Xóa `l` ký tự** bắt đầu từ vị trí `p` của chuỗi `s` |
| **i (Tr. 28)** | `if (strstr(s, x) == NULL) return -1; return strstr(s, x) - s;` | Tìm **vị trí xuất hiện đầu tiên** của chuỗi con `x` trong `s` (`-1` nếu không tìm thấy) |
| **j (Tr. 29)** | Vòng `while(true)` cập nhật `t = strstr(s, y);` rồi nhảy `s` qua `strlen(y)` | **Đếm số lần xuất hiện** (không chồng lấn) của chuỗi con `y` trong `s` |
| **k (Tr. 30)** | `char* str_trim(char* s)` dùng `strtok` + `strcat` nối `" "` và cắt dấu cách cuối | **Chuẩn hóa chuỗi** (xóa khoảng trắng đầu, cuối, giữa còn 1 dấu cách) |

---

## Phần 3: Bài tập thực hành Chương 7 & Bài File chuỗi Chương 8

- **6 bài Chương 7** ([Chương 7/Bai_tap.txt](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Bai_tap.txt)):
  - [Bài 7_1.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Bài%207_1.cpp): Đếm nguyên âm/phụ âm; sắp xếp ký tự tăng dần (giữ nguyên khoảng trắng); tần số ký tự.
  - [Bài 7_2.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Bài%207_2.cpp): Số ký tự của từ bên phải; tìm từ dài nhất.
  - [Bài 7_3.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Bài%207_3.cpp): Tìm vị trí đầu tiên của `x` trong `s` (`-1` nếu không có); đếm số lần `x` xuất hiện.
  - [Bài 7_4.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Bài%207_4.cpp): Xóa `l` ký tự từ vị trí `p`; chèn `s2` vào vị trí `p` của `s1`.
  - [Bài 7_5.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Bài%207_5.cpp): Chuẩn hóa khoảng trắng đầu, cuối, giữa.
  - [Bài 7_6.cpp](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%207/Bài%207_6.cpp): `struct` thí sinh (lọc điểm < 5, >= 5, max tổng điểm, tìm & sắp xếp theo số báo danh).
- **3 bài File chuỗi Chương 8** ([Chương 8/Bai_tap.txt](file:///Users/hqthai/Documents/On_tap_CSLT/Chương%208/Bai_tap.txt#L105-L136)):
  - `Bài 8.7`: Giống **Đề 3 Câu 5** (`str_input.txt` → tách từ phải mỗi dòng + tìm dòng dài nhất).
  - `Bài 8.8`: Đọc `str.txt` → tìm một chuỗi dài nhất ghi vào `str_result.txt`.
  - `Bài 8.9`: Đọc `input.txt` → thống kê tần suất từng ký tự chữ cái thường (bỏ khoảng trắng).

---

## Phần 4: Gom nhóm theo 7 kỹ năng lõi để Tổng ôn nhanh

Thay vì học rời rạc từng bài, toàn bộ câu trên rút gọn lại thành đúng **7 dạng bài** sau:

| Mức ưu tiên | Dạng bài cốt lõi | Các bài đại diện (gom từ Đề + Slide + Bài tập) | Công cụ nên dùng |
| :---: | :--- | :--- | :--- |
| **Rất cao** | **1. Đếm số từ & ký tự mỗi từ** | Đề 1 C4 (`D104`), Đề 2 C4 (`D204`), Đề 3 C3 (`D303`), Đề 5 C4 (`D504`), KHDL K23 C4, Ví dụ 1d-1e, Ví dụ 3c-3d | `<string>` (`dem` + `if (dem > 0)`) |
| **Rất cao** | **2. Tách từ bên trái / bên phải** | Đề 2 C4 (`D204`), Đề 3 C5 (`D305`), Đề 4 C4 (`D404`), KHDL K23 C4, Ví dụ 2a-2b, Thảo luận a-b, `Bài 7.2`, `Bài 8.7` | Trái: `s.find(' ')` + `s.substr`<br>Phải: `s.rfind(' ')` hoặc `strrchr(s, ' ') + 1` |
| **Rất cao** | **3. Tìm từ dài nhất & chiều dài max** | Đề 3 C3 (`D303`), Đề 4 C4 (`D404`), Đề 5 C4 (`D504`), Ví dụ 2c-2d, Ví dụ 3e, Thảo luận d-g, `Bài 7.2`, `Cau_1` | `<string>` (`viTri = i - dem`, `s.substr(viTri, maxLen)`) |
| **Rất cao** | **4. Xử lý nhiều khoảng trắng / Chuẩn hóa** | Đề 5 C4 (`D504`), Thảo luận f-k, `Bài 7.5`, `Cau_1d` | `<string>` (vòng lặp `while` bỏ qua `' '`) |
| **Rất cao** | **5. Đọc file chuỗi nhiều dòng & dòng dài nhất** | Đề 3 C5 (`D305`), Ví dụ 3a-3b, `Bài 8.7`, `Bài 8.8` | `<fstream>` + `getline(fin, line)` (hoặc `fgets` + `strcspn`) |
| **Trung bình** | **6. Ký tự, ASCII, nguyên âm/phụ âm, tần suất** | Ví dụ 1a-1b-1c, `Bài 7.1`, `Bài 8.9`, `Cau_1c` | So sánh ký tự `'a'..'z'`, `'A'..'Z'`, đổi hoa/thường `±32` + `cnt[256]` |
| **Trung bình** | **7. Chuỗi con (`find`/`erase`/`insert`) & `struct` chuỗi** | Thảo luận h-i-j, `Bài 7.3`, `Bài 7.4`, `Bài 7.6`, `Cau_2` | `<string>` (`find`, `erase`, `insert`, `==`, `<`) |

> **4 phép toán ASCII thay cho `<cctype>` (không cần thêm thư viện ngoài `<string>` / `<cstring>`):**
> - Kiểm tra chữ thường: `s[i] >= 'a' && s[i] <= 'z'`
> - Kiểm tra chữ hoa: `s[i] >= 'A' && s[i] <= 'Z'`
> - Kiểm tra chữ cái: `(s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')`
> - Đổi thường ↔ hoa: `s[i] -= 32` (thường → hoa) và `s[i] += 32` (hoa → thường)
