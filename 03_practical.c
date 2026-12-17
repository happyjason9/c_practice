#include <stdio.h>

// 03 指標與陣列：情境應用題
// 情境：溫度感測器每小時記錄一次溫度，存在陣列裡，你要寫幾個函式來分析資料。
// 規則：函式裡面不能用 arr[i]，要用指標運算（*(p + i) 或移動指標）

// ===== 題目 1：找最高溫 =====
// 回傳最高溫度，並透過指標告訴呼叫的人「最高溫在第幾格」（索引）。
// TODO 1: 完成函式
int find_max(const int *arr, int n, int *max_idx){
    int reg = 0;
    for(int i=0;i<n;i++){
        if(reg < *(arr+i)){
            *max_idx = i;
            reg = *(arr+i);
        }
    }
    return reg;
}

// ===== 題目 2：統計超標次數 =====
// 回傳有幾筆溫度 >= limit。
// 這題請用「移動指標」的方式走訪陣列。
// TODO 2: 自己決定參數，完成函式
int count_over(const int *arr, int n, int limit){
    int count = 0;
    for(int i=0;i<n;i++){
        if(limit <= *arr){
            count++;
        }
        arr++;
    }
    return count;
}

// ===== 題目 3：資料反轉 =====
// 把陣列「原地」反轉：{1, 2, 3, 4} → {4, 3, 2, 1}，不能另外開新陣列。
// 提示：一個指標從頭、一個指標從尾，往中間走，每次交換（02 的 swap 可以拿來用）。
// TODO 3: 自己決定參數，完成函式
void reverse(int *arr, int n){
    int *front = arr;
    int *end = arr + (n-1);
    while(front < end){
        int t = *end;
        *end = *front;
        *front = t;
        front++;
        end--;
    }
}

// 印出陣列，方便你檢查結果（這個函式可以用 arr[i]）
void print_arr(const int *arr, int n){
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(){
    int temps[] = {23, 25, 31, 28, 35, 30, 26};
    int n = sizeof(temps) / sizeof(temps[0]);

    // TODO 4: 呼叫三個函式，印出以下結果：
    //   最高溫 35 度，在第 4 格
    int idx = 0, max = 0;
    max = find_max(temps, n, &idx);
    printf("最高溫 %d 度，在第 %d 格\n", max, idx);
    
    //   超過 30 度（含）的有 3 筆
    int limit = 30;
    printf("超過 %d 度 (含) 的有 %d 筆\n", limit, count_over(temps, n, limit));

    //   反轉前：23 25 31 28 35 30 26
    //   反轉後：26 30 35 28 31 25 23
    printf("反轉前：");
    print_arr(temps, n);
    printf("反轉後：");
    reverse(temps, n);
    print_arr(temps, n);

    // 🤔 想一想：
    //   Q1. main 裡 sizeof(temps) 是多少？如果在 find_max 裡面寫 sizeof(arr)，又會是多少？為什麼？
    //   Q2. 承上題，所以函式為什麼一定要多傳一個 n？
    //   Q3. find_max 的參數為什麼寫 const int *arr？reverse 可以也寫 const 嗎？
    //   Q4. 如果 reverse 的迴圈條件寫錯，讓尾指標跑到 arr + n（而不是 arr + n - 1），會發生什麼事？

    return 0;
}
