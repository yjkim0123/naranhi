#include <stdio.h>

#define NONE (-1)   // 「없음」을 나타내는 값 / 表示“无”的值

int called = 0;     // half_rec가 불린 횟수 / half_rec 被调用的次数

// box[low]~box[high]에서 want를 찾는다 / 在 box[low]~box[high] 中找 want
int half_rec(const int box[], int low, int high, int want) {
    called++;                           // 한 번 더 불림 / 又被调用一次
    if (low > high) {                   // 빈 범위: 기저 사례 / 空范围：递归出口
        return NONE;
    }
    int mid = (low + high) / 2;
    int slot;
    if (box[mid] == want) {             // 가운데 칸이 답 / 中间格就是答案
        slot = mid;
    } else if (box[mid] < want) {       // 오른쪽 반에 맡김 / 交给右半边
        slot = half_rec(box, mid + 1, high, want);
    } else {                            // 왼쪽 반에 맡김 / 交给左半边
        slot = half_rec(box, low, mid - 1, want);
    }
    return slot;
}

int main(void) {
    int shelf[8] = {5, 8, 14, 27, 33, 39, 46, 51};
    int wants[3] = {39, 46, 20};
    for (int t = 0; t < 3; t++) {
        called = 0;
        int slot = half_rec(shelf, 0, 7, wants[t]);
        if (slot == NONE) {
            printf("find %d: none, calls %d\n", wants[t], called);
        } else {
            printf("find %d: slot %d, calls %d\n", wants[t], slot, called);
        }
    }
    return 0;
}
