#include <stdio.h>

// 02 函式傳指標：情境應用題

// ===== 題目 1：轉帳 =====
// 從 from 帳戶轉 amount 元到 to 帳戶。
// 餘額不夠時不能轉，兩個帳戶都不變。
// 回傳：成功 0，餘額不足 -1
// TODO 1: 自己決定參數，完成函式
int transfer(int *from, int amount, int *to){
    if(*from >= amount){
        *from -= amount;
        *to += amount;
        return 0;
    }
    else{
        return -1;
    }
}

// ===== 題目 2：影片長度換算 =====
// 把總秒數換算成「時、分、秒」，例如 3725 秒 → 1 時 2 分 5 秒。
// 函式只能有一個回傳值，但這裡要給出三個結果。
// TODO 2: 自己決定函式名稱、參數和回傳型別，寫在這裡
void time_transfer(int t, int *h, int *m, int *s){
    *s = t % 60;
    *m = (t / 60) % 60;
    *h = (t / 60) / 60;
}

int main(){
    int salary = 30000;
    int saving = 5000;

    // TODO 3: 從 salary 轉 8000 到 saving，再從 saving 轉 50000 到 salary
    //         每次都依回傳值印出「轉帳成功」或「餘額不足」
    if(transfer(&salary, 8000, &saving) == 0)
        printf("轉帳成功\n");
    else
        printf("餘額不足\n");
    
    if(transfer(&saving, 50000, &salary) == 0)
        printf("轉帳成功\n");
    else
        printf("餘額不足\n");

    printf("salary = %d, saving = %d\n", salary, saving);
    // 預期：轉帳成功、餘額不足、salary = 22000, saving = 13000

    // TODO 4: 用題目 2 的函式換算 3725 秒，印出「1 時 2 分 5 秒」
    int time = 3725;
    int hr = 0;
    int min = 0;
    int sec = 0;
    time_transfer(time, &hr, &min, &sec);
    printf("%d 時 %d 分 %d 秒\n", hr, min, sec);


    // 🤔 想一想：
    //   Q1. 題目 1 如果參數寫成 (int from, int to, int amount)，會發生什麼事？
    //   A1. 會存到記憶體位置
    //   Q2. 題目 2 為什麼要用指標？還有別的寫法嗎？各有什麼優缺點？
    //   A2. 因為一般函式只能回傳一個值，這題同時需要3個數值，有別的寫法，就是創三個函式分別處理，但是要在main裡面多寫很多處理
    //   Q3. 如果呼叫 transfer(&salary, &salary, 1000)，會發生什麼事？合理嗎？
    //   A3. 沒有不行，但是數值就不會變

    return 0;
}
