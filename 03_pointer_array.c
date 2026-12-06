#include <stdio.h>

int main(){
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;   // 注意：這裡沒有寫 &，猜猜看為什麼可以？

    // ===== 練習 1：先猜，再執行 =====
    // Q1: arr 和 &arr[0] 印出來一樣嗎？
    printf("arr     = %p\n", (void*)arr);
    printf("&arr[0] = %p\n", (void*)&arr[0]);

    // Q2: p、p + 1、p + 2 的位址，每次差多少？（提示：看最後一位，是 16 進位）
    printf("p     = %p\n", (void*)p);
    printf("p + 1 = %p\n", (void*)(p + 1));
    printf("p + 2 = %p\n", (void*)(p + 2));
    printf("sizeof(int) = %zu\n", sizeof(int));

    // Q3: 這兩行會印出一樣的值嗎？
    printf("arr[2]     = %d\n", arr[2]);
    printf("*(arr + 2) = %d\n", *(arr + 2));

    // ===== 練習 2：用指標印出整個陣列 =====
    // TODO 1: 用 for 迴圈，i 從 0 到 4，印出每個元素
    //   ⚠️ 規則：不能寫 arr[i]，要用「指標 + 位移」再解參考
    //   提示：第 i 個元素的位址是 p + i，那它的「值」要怎麼寫？
    //   for (int i = 0; i < 5; i++) {
    //       printf("%d ", ___);
    //   }
    printf("練習 2：");
    for(int i=0;i<5;i++){
        printf("%d ", *(p + i));
    }
    printf("\n");

    // ===== 練習 3：移動指標本身來算總和 =====
    // TODO 2: 讓指標 q 從陣列開頭一路往後走，把每個值加進 sum
    //   步驟 1：宣告 int *q 指向陣列開頭      → int *q = ___;
    //   步驟 2：宣告 int sum = 0
    //   步驟 3：迴圈跑 5 次，每次：
    //           (a) 把 q 指向的值加進 sum    → sum += ___;
    //           (b) 讓 q 往下一個元素移動     → q___;   （提示：和 i++ 很像）
    //   步驟 4：印出 sum，應該是 150
    //   提示：這次是改變 q「本身」（位址），不是改 q 指向的值，所以 (b) 不用加 *
    int *q = arr;
    int sum = 0;
    for(int i = 0; i < 5; i++){
        sum += *q;
        q++;
    }
    printf("%d", sum);
    return 0;
}
