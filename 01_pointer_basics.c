#include <stdio.h>

int main(){
    // ===== 練習 1：猜猜看會印出什麼？=====
    int x = 10;
    int *p = &x;

    printf("x  = %d\n", x);
    printf("*p = %d\n", *p);
    printf("&x = %p\n", (void*)&x);
    printf("p  = %p\n", (void*)p);

    *p = 20;
    printf("改完之後 x = %d\n", x);

    // ===== 練習 2：自己動手 =====
    // TODO 1: 宣告一個 int y = 5，再宣告一個指標 q 指向 y
    int y = 5;
    int *q = &y;
    
    // TODO 2: 只透過 q（不能直接寫 y = ...），把 y 改成 y 的兩倍
    *q = *q * 2;

    // TODO 3: 印出 y 的值，確認是 10
    printf("y = %d\n", y);

    return 0;
}
