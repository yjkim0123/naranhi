#include <stdio.h>

int ea[9] = {0, 1, 0, 1, 2, 3, 4, 0, 2};          // 길의 한 끝 / 路的一端
int eb[9] = {1, 2, 3, 4, 5, 4, 5, 4, 4};          // 다른 한 끝 / 另一端
int elen[9] = {80, 110, 50, 40, 60, 70, 100, 90, 120};  // 길 길이(m) / 路长（米）
int group[6];                                     // 무리 번호 / 组号

// 짧은 길이 앞에 오게 삽입 정렬 / 用插入排序把短的路排到前面
void sort_paths(void) {
    for (int i = 1; i < 9; i = i + 1) {
        int a = ea[i], b = eb[i], len = elen[i];
        int j = i;
        while (j > 0 && elen[j - 1] > len) {      // 더 긴 길은 뒤로 / 更长的路往后挪
            ea[j] = ea[j - 1];
            eb[j] = eb[j - 1];
            elen[j] = elen[j - 1];
            j = j - 1;
        }
        ea[j] = a;
        eb[j] = b;
        elen[j] = len;
    }
}

// 사이클이 생기지 않는 길만 고른다 / 只选用不形成回路的路
void pick_paths(void) {
    int taken = 0, total = 0;
    for (int k = 0; k < 6; k = k + 1) {
        group[k] = k;                             // 처음에는 자기 번호 / 一开始是自己的号码
    }
    for (int e = 0; e < 9 && taken < 5; e = e + 1) {
        int ga = group[ea[e]], gb = group[eb[e]];
        if (ga == gb) {
            printf("skip");                       // 이미 이어져 있다 / 已经连通
        } else {
            int big = ga > gb ? ga : gb, small = ga + gb - big;
            for (int k = 0; k < 6; k = k + 1) {
                if (group[k] == big) {
                    group[k] = small;             // 큰 번호를 작은 번호로 / 大号改成小号
                }
            }
            taken = taken + 1;
            total = total + elen[e];
            printf("take");
        }
        printf(" %d-%d (%d)\n", ea[e], eb[e], elen[e]);
    }
    printf("total length: %d\n", total);
}

int main(void) {
    sort_paths();                                 // 짧은 길부터 / 从短的路开始
    pick_paths();
    return 0;
}
