#include <stdio.h>

char tune_name[4] = {'A', 'B', 'C', 'D'};   // 휴대폰 목록 차례 / 手机列表的顺序
int tune_len[4] = {4, 7, 6, 3};         // 노래 길이(분) / 歌曲长度（分钟）
int chosen[4];                          // 고르면 1, 안 고르면 0 / 选为 1，不选为 0
int cases = 0;                          // 네 곡을 다 정한 경우 수 / 四首都决定好的情况数

// 고른 노래를 「A + C = 10」 꼴로 찍는다 / 按 “A + C = 10” 的样子输出
void show_set(int total) {
    int first = 1;
    for (int k = 0; k < 4; k = k + 1) {
        if (chosen[k] == 1) {
            if (first == 0) {
                printf(" + ");
            }
            printf("%c", tune_name[k]);
            first = 0;
        }
    }
    printf(" = %d%c", total, 10);
}

// 노래 i를 정하고 다음 노래로 내려간다 / 决定第 i 首歌，再往下走
void pick_tunes(int i, int total) {
    if (i == 4) {                       // 네 곡을 모두 정했다 / 四首歌都决定好了
        cases = cases + 1;
        if (total == 10) {              // 꼭 10분 / 正好 10 分钟
            show_set(total);
        }
        return;
    }
    chosen[i] = 1;                      // 고른다 / 选
    pick_tunes(i + 1, total + tune_len[i]);
    chosen[i] = 0;                      // 안 고른다 / 不选
    pick_tunes(i + 1, total);
}

int main(void) {
    pick_tunes(0, 0);                   // 맨 위 상태는 0분 / 最上面的状态是 0 分钟
    printf("cases checked: %d%c", cases, 10);
    return 0;
}
