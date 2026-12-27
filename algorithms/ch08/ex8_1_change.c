#include <stdio.h>

int coin[4] = {500, 100, 50, 10};   // 동전 종류 / 硬币种类

// 큰 종류부터 골라 찍고 동전 수를 돌려준다 / 从大的种类开始选并输出，返回硬币数
int give_change(int amount) {
    int rest = amount;              // 남은 금액 / 剩下的钱
    int got = 0;                    // 지금까지 동전 수 / 到现在的硬币数
    printf("change: %d won\n", amount);
    for (int k = 0; k < 4; k++) {   // 큰 종류부터 / 从大的种类开始
        int take = rest / coin[k];  // 몫이 그 동전의 개수 / 商就是这种硬币的个数
        if (take > 0) {             // 쓰는 동전만 찍는다 / 只输出用到的硬币
            printf("%d won x %d\n", coin[k], take);
        }
        rest = rest - coin[k] * take;   // 그만큼 뺀다 / 减去这些钱
        got = got + take;
    }
    return got;
}

int main(void) {
    int sum = give_change(760);     // 거스름돈 760원 / 找零 760 韩元
    printf("coins: %d\n", sum);
    return 0;
}
