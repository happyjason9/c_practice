#include <stdio.h>

// 01 指標基礎：情境應用題

int main(){
    // ===== 情境題：ATM 切換帳戶 =====
    // 情境：
    //   你有兩個銀行帳戶：薪轉戶 salary、儲蓄戶 saving。
    //   ATM 畫面上有一個「目前操作的帳戶」，用指標 current 表示。
    //   所有存錢、領錢都只能透過 current 來做，不能直接寫 salary = ... 或 saving = ...
    //
    // 觀念重點：
    //   current = &某帳戶;   → 換「指向哪個帳戶」（改指標本身）
    //   *current = ...;      → 改「帳戶裡的錢」（改指向的值）

    int salary = 30000;
    int saving = 5000;

    // TODO 1: 宣告指標 current，一開始指向薪轉戶
    //   提示：int *current = ____;
    int *current = &salary;

    // TODO 2: 從薪轉戶領 2000 元（只能用 current）
    //   提示：*current = ____ - 2000;   也可以用 -= 簡寫
    *current = *current - 2000;

    // TODO 3: 切換到儲蓄戶
    //   提示：這一步要改的是 current 本身，所以左邊「不要」加 *
    //   current = ____;
    current = &saving;

    // TODO 4: 把 10000 元存進儲蓄戶（只能用 current）
    *current = *current + 10000;

    // TODO 5: 印出兩個帳戶的餘額，以及 current 目前指向的餘額
    //   printf("salary = %d, saving = %d, *current = %d\n", ____, ____, ____);
    printf("salary = %d, saving = %d, *current = %d\n", salary, saving, *current);

    // 🤔 動手前先猜：
    //   Q1. TODO 5 會印出什麼？ 
    // A1. 28000
    //   Q2. 如果 TODO 3 不小心寫成 *current = &saving;，會發生什麼事？
    //       （提示：編譯看看有沒有警告，salary 會變成什麼）
    // A2. 會有警告，salary會變成5000
    //   Q3. 加分題：再宣告一個指標 backup = current; 然後 *backup += 100;
    //       這 100 元會加到哪個帳戶？為什麼？
    // A3. 會加到saving，因為最後current是指向saving

    return 0;
}
