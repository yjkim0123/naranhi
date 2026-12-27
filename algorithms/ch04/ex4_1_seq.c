#include <stdio.h>

int looks = 0;                      // 비교 횟수 / 比较次数

// 앞에서부터 하나씩 본다 / 从前往后逐个看
int seq_find(const int box[], int len, int want) {
    int slot = -1;                  // 아직 없음 / 还没找到
    for (int k = 0; k < len; k++) {
        looks++;                    // 칸 하나를 봄 / 看一格
        if (box[k] == want) {
            slot = k;               // 찾은 칸 / 找到的格
            break;
        }
    }
    return slot;
}

int main(void) {
    int cart[8] = {27, 8, 51, 33, 14, 46, 5, 39};
    int wants[4] = {27, 33, 39, 20};
    for (int q = 0; q < 4; q++) {
        looks = 0;                  // 다시 0부터 / 重新从 0 开始
        int got = seq_find(cart, 8, wants[q]);
        if (got >= 0) {
            printf("find %d: slot %d, comparisons %d\n", wants[q], got, looks);
        } else {
            printf("find %d: none, comparisons %d\n", wants[q], looks);
        }
    }
    return 0;
}
