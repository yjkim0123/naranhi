#include <stdio.h>

int coin[3] = {1, 4, 6};                // 동전 종류 / 硬币种类
int few[41];                            // 금액마다 가장 적은 수 / 每个金额的最少个数
int last[41];                           // 마지막에 넣은 동전 / 最后放的硬币

// 0원부터 n원까지 표를 채운다 / 从 0 元填到 n 元
void fill_few(int n) {
    few[0] = 0;                         // 0원은 동전이 필요 없다 / 0 元不用硬币
    for (int a = 1; a <= n; a = a + 1) {
        few[a] = 99;                    // 어떤 답보다 큰 수 / 比任何答案都大
        for (int k = 0; k < 3; k = k + 1) {
            int rest = a - coin[k];     // 남는 금액 / 剩下的金额
            if (rest >= 0 && few[rest] + 1 < few[a]) {
                few[a] = few[rest] + 1; // 더 적은 수를 적는다 / 写下更少的数
                last[a] = coin[k];      // 그때의 동전 / 当时的硬币
            }
        }
    }
}

int main(void) {
    int n = 8;                          // 만들 금액 / 要凑的金额
    fill_few(n);
    printf("few[0..%d]:", n);
    for (int a = 0; a < n; a = a + 1) {
        printf(" %d", few[a]);
    }
    printf(" %d\n%d won: %d coins\nused:", few[n], n, few[n]);
    int left = n;                       // 거꾸로 따라갈 금액 / 要倒推的金额
    while (left > last[left]) {         // 동전이 둘 이상 남는 동안 / 还剩两枚以上时
        printf(" %d", last[left]);
        left = left - last[left];
    }
    printf(" %d\n", last[left]);        // 남은 동전 하나 / 剩下的一枚
    return 0;
}
