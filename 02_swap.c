#include <stdio.h>

// ===== 練習 1：這個 swap 有用嗎？=====
void swap_value(int a, int b){
    int temp = a;
    a = b;
    b = temp;
    printf("  swap_value 裡面：a = %d, b = %d\n", a, b);
}

// ===== 練習 2：用指標寫一個真正能交換的 swap =====
// TODO 1: 把參數改成指標（提示：int *a, int *b）
//   ⚠️ 每個參數都要寫自己的型別，不能像宣告變數那樣共用 int
//
// TODO 2: 用解參考 * 交換兩個位址裡的值，分 3 步：
//   步驟 1：宣告 int temp，把 a 指向的值存進 temp   → int temp = ___;
//   步驟 2：把 b 指向的值，放進 a 指向的位置        → ___ = ___;
//   步驟 3：把 temp 放進 b 指向的位置               → ___ = temp;
//   提示：temp 是普通 int，不是指標，所以 temp 不用加 *
//         a、b 是指標，要「讀/寫裡面的值」就要加 *
void swap_pointer(int *a, int *b){
    int tp = *a;
    *a = *b;
    *b = tp;
}


int main(){
    int x = 1, y = 2;

    printf("呼叫 swap_value 前：x = %d, y = %d\n", x, y);
    swap_value(x, y);
    printf("呼叫 swap_value 後：x = %d, y = %d\n", x, y);

    // TODO 3: 呼叫 swap_pointer 交換 x 和 y
    //   swap_pointer 的參數是 int*（位址），所以不能直接傳 x、y（那是 int 值）
    //   提示：哪個符號可以「取得變數的位址」？→ swap_pointer(___, ___);
    swap_pointer(&x, &y);
    printf("呼叫 swap_pointer 後：x = %d, y = %d\n", x, y);

    return 0;
}
