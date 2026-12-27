#include <stdio.h>

int looks = 0;                      // 비교 횟수 / 比较次数

// 가운데 칸을 보고 반을 버린다 / 看中间格，去掉一半
int half_find(const int box[], int len, int want) {
    int low = 0;                    // 왼쪽 끝 / 左端
    int high = len - 1;             // 오른쪽 끝 / 右端
    int slot = -1;                  // 아직 없음 / 还没找到
    while (low <= high) {
        int mid = (low + high) / 2; // 나머지는 버림 / 舍去余数
        looks++;                    // 비교 1번 / 比较 1 次
        if (box[mid] == want) {
            slot = mid;
            break;
        }
        if (box[mid] < want) {
            low = mid + 1;          // 오른쪽 반 / 留右半
        } else {
            high = mid - 1;         // 왼쪽 반 / 留左半
        }
    }
    return slot;
}

int main(void) {
    int shelf[8] = {5, 8, 14, 27, 33, 39, 46, 51};
    int wants[4] = {39, 8, 46, 20};
    for (int q = 0; q < 4; q++) {
        looks = 0;                  // 다시 0부터 / 重新从 0 开始
        int got = half_find(shelf, 8, wants[q]);
        if (got >= 0) {
            printf("find %d: slot %d, comparisons %d\n", wants[q], got, looks);
        } else {
            printf("find %d: none, comparisons %d\n", wants[q], looks);
        }
    }
    return 0;
}
