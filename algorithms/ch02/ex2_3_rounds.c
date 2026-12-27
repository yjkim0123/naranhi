#include <stdio.h>

// 토너먼트의 라운드 수를 센다 / 数淘汰赛的轮数
int rounds(int teams) {
    int r = 0;              // 치른 라운드 수 / 打过的轮数
    int t = teams;          // 남은 팀 수 / 剩下的队数
    while (t > 1) {
        t = (t + 1) / 2;    // 이긴 팀 + 부전승 / 胜队 + 轮空
        r++;                // 한 라운드 끝 / 一轮结束
    }
    return r;
}

int main(void) {
    int field[4] = {8, 16, 100, 1000};
    for (int s = 0; s < 4; s++) {
        printf("%d teams: %d rounds\n", field[s], rounds(field[s]));
    }
    return 0;
}
