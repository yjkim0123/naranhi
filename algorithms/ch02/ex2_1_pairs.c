#include <stdio.h>

// 합이 goal인 짝을 센다 / 数和为 goal 的对
int count_pairs(const int price[], int n, int goal) {
    int hits = 0;                         // 찾은 짝 / 找到的对
    int cmp = 0;                          // 비교 횟수 / 比较次数
    for (int p = 0; p < n - 1; p++) {
        for (int q = p + 1; q < n; q++) { // p 뒤 칸만 / 只看 p 后面的格
            int sum = price[p] + price[q];
            cmp++;
            printf("p = %d, q = %d: %d + %d = %d ", p, q, price[p], price[q], sum);
            if (sum == goal) {
                hits++;
                printf("yes\n");
            } else {
                printf("no\n");
            }
        }
    }
    printf("pairs: %d, comparisons: %d\n", hits, cmp);
    return hits;
}

int main(void) {
    int price[4] = {1500, 3500, 2000, 3000};
    count_pairs(price, 4, 5000);
    return 0;
}
