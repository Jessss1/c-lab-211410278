/*
 * grade.c —— 你要完成的檔案
 * 每個函式目前都是「假的」回傳值,所以程式能編譯,但測試會失敗。
 * 一次完成一個 Level,執行 make test 看看過了幾關,再 commit + push。
 */
#include "grade.h"

/* ===== Level 1:運算 + 迴圈 ===== */
int sum_scores(int a[], int n)      // a 存放分數，n 是人數，函式會回傳整數總分。
{                                   // 開始計算總分。
    int sum = 0;                    // 還沒加進任何分數，所以總分從 0 開始。
    for (int i = 0; i < n; i++) {   // 從索引 0 開始，每次加 1，依序讀到索引 n - 1。
        sum += a[i];                // 把目前的分數加進總分，等同於 sum = sum + a[i]。
    }                               // 這一筆加完後，執行 i++，再檢查 i < n。
    return sum;                     // 回傳總分。若 n 為 0，迴圈不會執行，總分就是 0。
}                                   // sum_scores 函式結束。

double average(int sum, int n)      // 接收總分 sum 和人數 n，回傳可帶小數的平均分數。
{                                   // 開始計算平均。
    if (n == 0) {                   // 先檢查人數是否為 0，因為除數不能是 0。
        return 0.0;                 // 沒有人時直接回傳 0.0，函式在這裡結束。
    }                               // 只有 n 不為 0 時才會繼續往下算。
    return (double)sum / n;         // 先把總分轉成浮點數再相除，例如 7 除以 2 會得到 3.5。
}                                   // average 函式結束。

/* ===== Level 2:分支 ===== */
char grade_letter(int score)        // 接收整數分數 score，回傳一個代表等第的字元。
{                                   // 從最高的分數門檻開始判斷。
    if (score >= 90) {              // 先檢查分數是否達到 90 分。
        return 'A';                 // 90 分以上回傳 'A'，函式在這裡結束。
    } else if (score >= 80) {       // 已知分數低於 90 分，再檢查是否達到 80 分。
        return 'B';                 // 80 到 89 分回傳 'B'。
    } else if (score >= 70) {       // 已知分數低於 80 分，再檢查是否達到 70 分。
        return 'C';                 // 70 到 79 分回傳 'C'。
    } else if (score >= 60) {       // 已知分數低於 70 分，再檢查是否達到 60 分。
        return 'D';                 // 60 到 69 分回傳 'D'。
    } else {                        // 前面的條件都不成立，表示分數低於 60 分。
        return 'F';                 // 未及格，回傳 'F'。
    }                               // 結束等第判斷。
}                                   // grade_letter 函式結束。

/* ===== Level 3:陣列 + 傳址 ===== */
int count_pass(int a[], int n)
{
    /* TODO */
    return 0;
}

void min_max(int a[], int n, int *min, int *max)
{
    /* TODO: 先令 *min = *max = a[0],再用迴圈更新
     * 想一想:為什麼這裡要用 *min 而不是 min? */
}

/* ===== Level 4:傳值 vs 傳址 ===== */
void swap_by_value(int x, int y)
{
    /* 這個函式「故意」用傳值,已經寫好,不要改。
     * 執行程式後觀察:呼叫它之後,main 裡的變數有沒有被交換? */
    int t = x;
    x = y;
    y = t;
}

void swap(int *x, int *y)
{
    /* TODO: 用指標交換兩個變數的值 */
}

/* ===== Level 5:泡沫排序 ===== */
void bubble_sort(int a[], int n)
{
    /* TODO: 兩層迴圈,相鄰兩數比較,前面比較大就呼叫 swap(&a[j], &a[j+1]) */
}
