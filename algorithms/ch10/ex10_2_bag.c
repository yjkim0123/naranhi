#include <stdio.h>

int kg[4] = {0, 4, 3, 2};               // 물건의 무게 / 物品的重量
int won[4] = {0, 10, 7, 4};             // 물건의 값(만 원) / 物品的价值（万韩元）
int best[4][6];                         // 줄 = 물건, 칸 = 한도 / 行 = 物品，格 = 限重

// 물건 세 개로 표를 채우고 답을 돌려준다 / 用三件物品填表并返回答案
int pack(int cap) {
    for (int c = 0; c <= cap; c = c + 1) {
        best[0][c] = 0;                 // 0줄은 모두 0 / 第 0 行全是 0
    }
    for (int i = 1; i <= 3; i = i + 1) {
        for (int c = 0; c <= cap; c = c + 1) {
            int skip = best[i - 1][c];  // 안 넣을 때 / 不放时
            best[i][c] = skip;
            if (kg[i] <= c) {           // 넣을 수 있으면 / 能放的话
                int take = best[i - 1][c - kg[i]] + won[i];
                if (take > skip) {
                    best[i][c] = take;  // 큰 쪽을 적는다 / 写下大的
                }
            }
        }
    }
    return best[3][cap];
}

int main(void) {
    int got = pack(5);                  // 한도 5kg / 限重 5 千克
    for (int i = 0; i <= 3; i = i + 1) {
        printf("row %d:", i);
        for (int c = 0; c < 5; c = c + 1) {
            printf(" %d", best[i][c]);
        }
        printf(" %d\n", best[i][5]);    // 끝 칸과 줄바꿈 / 最后一格并换行
    }
    printf("best: %d\n", got);
    return 0;
}
