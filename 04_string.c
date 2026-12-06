#include <stdio.h>
#include <string.h>

// ===== 練習 2：自己寫 strlen =====
// TODO 1: 計算字串長度（不含結尾的 '\0'）
//   規則：不能用 string.h 的 strlen，要用指標一格一格往後走
//   步驟 1：宣告 int len = 0
//   步驟 2：用 while 迴圈，條件是「s 指向的字元不是 '\0'」 → while (___ != '\0')
//   步驟 3：迴圈裡做兩件事：
//           (a) len 加 1
//           (b) s 往下一個字元移動                      → s___;
//   步驟 4：return len;
//   提示：s 是 const char*，可以移動 s 本身，但不能修改 s 指向的字元
//         這裡的 s 是外面指標的「副本」（主題 2 學的），移動它不會影響外面
int my_strlen(const char *s){
    return 0;   // 寫好之後把這行換掉
}

// ===== 練習 3：把字串轉成大寫 =====
// TODO 2: 把 s 裡的小寫字母 'a'~'z' 改成大寫
//   步驟 1：用 while 迴圈，條件和練習 2 一樣：s 指向的字元不是 '\0'
//   步驟 2：如果 s 指向的字元在 'a' 到 'z' 之間：
//           if (___ >= 'a' && ___ <= 'z')
//   步驟 3：就把它減掉 32，變成大寫（'a' 是 97，'A' 是 65，差 32）
//           ___ = ___ - 32;     （提示：要修改 s 指向的字元，左邊要加什麼？）
//   步驟 4：s 往下一個字元移動（注意：不管有沒有轉換都要移動，放在 if 外面）
//   提示：這次參數沒有 const，因為我們要修改字元
void to_upper(char *s){

}

int main(){
    // ===== 練習 1：先猜，再執行 =====
    char s[] = "Hi";

    // Q1: "Hi" 只有 2 個字，sizeof(s) 會是多少？strlen(s) 又是多少？
    printf("sizeof(s) = %zu\n", sizeof(s));
    printf("strlen(s) = %zu\n", strlen(s));

    // Q2: 用 %d 印出每一格的字元，會看到什麼數字？第 3 格 s[2] 是什麼？
    //     （%d 印的是字元的 ASCII 碼，例如 'A' 是 65）
    printf("s[0] = '%c' = %d\n", s[0], s[0]);
    printf("s[1] = '%c' = %d\n", s[1], s[1]);
    printf("s[2] = %d\n", s[2]);

    // Q3: char 指標 +1 會跳幾個 byte？（和主題 3 的 int* 比較）
    char *c = s;
    printf("c     = %p\n", (void*)c);
    printf("c + 1 = %p\n", (void*)(c + 1));

    // ===== 練習 2、3 的測試 =====
    printf("my_strlen(\"Hello\") = %d（應該是 5）\n", my_strlen("Hello"));
    printf("my_strlen(\"\")      = %d（應該是 0）\n", my_strlen(""));

    char word[] = "Hello, World!";
    to_upper(word);
    printf("to_upper: %s（應該是 HELLO, WORLD!）\n", word);

    return 0;
}
